#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <errno.h>
#include <mqueue.h>

#define FILE_MODE (S_IRUSR | S_IWUSR | S_IRGRP | S_IROTH)

int main(int argc, char *argv[])
{
  mqd_t mqd;
  struct mq_attr attr;
  char *ptr;
  size_t len;
  unsigned int prio;
  int i, req_sz;

  mqd = mq_open(argv[1], O_RDONLY);

  if(mqd == (mqd_t) -1)
  {
    printf("Error in opening the message queue\n");
    exit(0);
  }
  
  mq_getattr(mqd, &attr);
  printf("max #msgs = %ld, max #bytes/msg = %ld, #currently on queue = %ld\n", attr.mq_maxmsg, attr.mq_msgsize, attr.mq_curmsgs);

  ptr = (char *)calloc(attr.mq_msgsize, sizeof(char));

  len = mq_receive(mqd, ptr, attr.mq_msgsize, &prio);
  printf("Read %d bytes, priority = %d from message queue\n", len, prio);

  for(i=0; i<len; i++)
  {
    printf("%d  ", ptr[i]);
  }
  printf("\n");

  mq_getattr(mqd, &attr);
  if(attr.mq_curmsgs == 0)
  {
    printf("Queue is now empty\n");
    mq_close(mqd);
  }
}

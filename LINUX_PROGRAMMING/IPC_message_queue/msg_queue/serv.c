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
  int i, num_msgs, msg_idx;

  if((mqd = mq_open(argv[1], O_WRONLY | O_CREAT, FILE_MODE, NULL)) == (mqd_t)-1)
  {
    printf("Error in opening the message queue\n");
  }
  
  len = atoi(argv[2]);
  if(argc > 3)
    num_msgs = atoi(argv[3]);
  else
    num_msgs = 1;

  mq_getattr(mqd, &attr);
  printf("max #msgs = %ld, max #bytes/msg = %ld, #currently on queue = %ld\n", attr.mq_maxmsg, attr.mq_msgsize, attr.mq_curmsgs);

  ptr = (char *)calloc(len, sizeof(char));

  
  for(msg_idx = 0; msg_idx < num_msgs; msg_idx++)
  {
    printf("For msg_idx = %d, Buffer content written by server is :\n", msg_idx);
    for(i=0; i<len; i++)
    {
      ptr[i] = msg_idx + 10*i;
      printf("%d  ", ptr[i]);
    }
    printf("\n");

    prio = msg_idx;
    printf("Priority = %d\n", prio);

    mq_send(mqd, ptr, len, prio);
    printf("Buffer sent through message Q\n");
  }
}


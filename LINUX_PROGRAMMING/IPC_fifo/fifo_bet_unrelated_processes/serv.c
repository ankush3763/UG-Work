#include "fifo.h"

int main(int argc, char *argv[])
{
  int readfd, writefd;
  pid_t child_pid;
  char buff[10];
  int n, i, num_elmt;

  /* Create two FIFOs; OK if they already exist */
  if ((mkfifo(FIFO1, FILE_MODE) < 0) && errno != EEXIST)
    printf("Can't create %s\n", FIFO1);
  else
    printf("FIFO1 created\n");

  if ((mkfifo(FIFO2, FILE_MODE) < 0) && errno != EEXIST)
  {
    unlink(FIFO1);
    printf("Can't create %s\n", FIFO2);
  }
  else
    printf("FIFO2 created\n");

  /* IMPORTANT TO REMEMBER : Order of opening the file descriptors should be 
     opposite in parent and child. E.g if parent opens the fd for READ followed 
     by fd for WRITE, the child has to open fd for WRITE followed by READ. 
     Otherwise, open fd for READ blocks unless the same fd is already open'ed 
     for WRITE. If the order is same, both parent and child can get into a 
     deadlock. */
  printf("SERVER ..");
  writefd = open(FIFO2, O_WRONLY, 0); 
  readfd = open(FIFO1, O_RDONLY, 0);
  printf("SERVER : FIFO1 for READONLY, FIFO2 for WRITEONLY\n");

  if((n=read(readfd, &num_elmt, sizeof(int))) > 0)
  {
    
    for(i=0; i<num_elmt; i++)
    {
      buff[i] = 10*i;
      printf("%d  ", buff[i]);
    }
    printf("\n");
    printf("Buff content updated by child :\n");
  }

  write(writefd, buff, num_elmt);
    
  exit(0);
}
  

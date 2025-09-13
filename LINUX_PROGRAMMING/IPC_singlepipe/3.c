#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
  int pid, i, n, flag = 1;
  int pipe1[2]; /* pipe1[0] for reading, pipe1[1] for writing */
  int a[10];
  char buff[1];

  pipe(pipe1); /* Create the unnamed pipe */
  pid = fork();
  if(pid == 0)
  { /* Child process */
    
    close(pipe1[0]); /* Close read descriptor of pipe */
    printf("Before execvp in child process :\n");
    for(i=0; i<10; i++)
    {
      a[i] = i+1;
      printf("%d ", a[i]);
    }
    printf("\n");
    fflush(stdout);
    dup2(pipe1[1], 1); /* make the write descriptor of pipe same as STDOUT.
                          So output of the executed command would not come
                          in STDOUT but go in the write pipe */
    if(execvp(argv[1], argv+1) < 0) /* Execute the command passed as argument 
                                       list in command line. */
      printf("Exec error ...\n");
    for(i=0; i<10; i++)
      printf("%d ", a[i]);
    printf("\n");
    exit(0);
  }
  else
  {
    close(pipe1[1]); /* Close pipe for writing */
    while((n=read(pipe1[0], buff, 1)) > 0) /* Read from the pipe byte-by-byte*/
    {
      if(flag) /* This flag is used to ensure that the the following printf is */
      {        /* executed only once */
        printf("Updated buff content in parent after pipe read : \n");
        flag = 0;
      }
      putchar(buff[0]);
    }
    printf("\n");
    waitpid(0);
    printf("Child exits ..\n");
  }
}
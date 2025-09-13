#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

#define BUFLEN 1000

char buffer[BUFLEN];


int main()
{
	int pd[2];
	pipe(pd);
	pid_t pid = fork();
	if (pid == 0) {
		close(pd[0]);
		strcpy(buffer, "Hi mom");
		write(pd[1], buffer, strlen(buffer));
	} else {
		wait(NULL);
		close(pd[1]);
		strcpy(buffer, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa");
		int length = read(pd[0], buffer, BUFLEN);
		buffer[length] = '\0';
		printf("Read %d characters.\n", length);
		printf("Message: %s\n", buffer);
	}
	return 0;
}


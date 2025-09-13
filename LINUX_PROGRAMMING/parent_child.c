#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

#define BUFLEN 1000

char buffer[BUFLEN];


int main()
{
	// create pipe
	int pd[2];
	pipe(pd);
	// create child
	pid_t pid = fork();
	// if child
	if (pid == 0) {
		close(pd[1]);
		int length = read(pd[0], buffer, BUFLEN);
		buffer[length] = '\0';
		printf("Read %d characters.\n", length);
		printf("Message: %s\n", buffer);
	}
	// if parent
	else {
		close(pd[0]);
		strcpy(buffer, "Hi child");
		write(pd[1], buffer, strlen(buffer));
		wait(NULL);
	}
	return 0;
}


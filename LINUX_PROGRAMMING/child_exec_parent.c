#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

#define BUFLEN 1000

char buffer[BUFLEN];


int main(int argc, char **argv)
{
	if (argc <= 1) {
		printf("No arguments specified.\n");
		return 0;
	}
	// create pipe
	int pd[2];
	pipe(pd);
	// fork
	pid_t pid = fork();
	// if child
	if (pid == 0) {
		sleep(1);
		close(pd[0]);
		dup2(pd[1], 1);
		execvp(argv[1], argv + 1);
	}
	// if parent
	else {
		// wait(NULL);
		close(pd[1]);
		int length = read(pd[0], buffer, BUFLEN);
		buffer[length] = '\0';
		printf("Read %d characters.\n", length);
		printf("Message: %s\n", buffer);
	}
	return 0;
}


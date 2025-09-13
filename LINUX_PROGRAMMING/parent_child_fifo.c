#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/wait.h>

mode_t FIFO_MODE = S_IRUSR | S_IWUSR | S_IRGRP | S_IROTH;

#define FIFO1 "mrduck.fifo.1"
#define FIFO2 "mrduck.fifo.2"

#define BUFLEN 1000

char buffer[BUFLEN];


int main()
{
	// create FIFO 1
	int status = mkfifo(FIFO1, FIFO_MODE);
	if (status != 0 && errno != EEXIST) {
		printf("Cannot create fifo.\n");
		return 0;
	}
	// create FIFO 2
	status = mkfifo(FIFO2, FIFO_MODE);
	if (status != 0 && errno != EEXIST) {
		printf("Cannot create fifo.\n");
		unlink(FIFO1);
		return 0;
	}
	// fork
	pid_t pid = fork();
	// if child
	if (pid == 0) {
		int pd[2];
		pd[1] = open(FIFO2, O_WRONLY);
		pd[0] = open(FIFO1, O_RDONLY);
		// recieve
		int length = read(pd[0], buffer, BUFLEN);
		buffer[length] = '\0';
		printf("Read %d characters.\n", length);
		printf("Message: %s\n", buffer);
		// reply
		printf("Child -> parent...\n");
		strcpy(buffer, "Hello mom");
		write(pd[1], buffer, strlen(buffer));
	}
	// parent
	else {
		int pd[2];
		pd[0] = open(FIFO2, O_RDONLY);
		pd[1] = open(FIFO1, O_WRONLY);
		// send
		printf("Parent -> child...\n");
		strcpy(buffer, "Hi child");
		write(pd[1], buffer, strlen(buffer));
		// recieve
		int length = read(pd[0], buffer, BUFLEN);
		buffer[length] = '\0';
		printf("Read %d characters.\n", length);
		printf("Message: %s\n", buffer);
		wait(NULL);
	}
	return 0;
}

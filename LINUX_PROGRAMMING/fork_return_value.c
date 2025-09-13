#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
	pid_t pid = fork();
	if (pid == 0) {
		printf("My ID: %d\n", getpid());
	} else {
		wait(NULL);
		printf("PID value: %d\n", pid);
	}
	return 0;
}

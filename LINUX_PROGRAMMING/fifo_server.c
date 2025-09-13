#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/stat.h>

#include "fifo_config.h"

#define BUFLEN 1000

char buffer[BUFLEN];


int get_line(FILE *fp)
{
	int ch, length = 0;
	while (length < BUFLEN && (ch = fgetc(fp)) != EOF) {
		buffer[length++] = ch;
		if (ch == '\n') break;
	}
	return length;
}


int main()
{
	// create fifo
	mkfifo(FIFO1, FIFO_MODE);
	// create pipe from fifo
	int pd[2];
	pd[1] = open(FIFO1, O_WRONLY);
	// read and send from file
	FILE *fp = fopen(CONTENT_FILE, "r");
	while (1) {
		int length = get_line(fp);
		if (length == 0) break;
		write(pd[1], buffer, length);
		sleep(2);
	}
	write(pd[1], "!!END!!", 7);
	close(pd[1]);
	unlink(FIFO1);
	fclose(fp);
	return 0;
}


#include <stdio.h>
#include <mqueue.h>
#include <string.h>
#include <unistd.h>

#include "mqueue_config.h"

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
	// create queue
	mqd_t mqd = mq_open(MQUEUE_NAME, O_CREAT | O_WRONLY);
	// send content file
	FILE *fp = fopen(CONTENT_FILE, "r");
	while (1) {
		int length = get_line(fp);
		if (length == 0) break;
		mq_send(mqd, buffer, length, 1);
		sleep(2);
	}
	mq_send(mqd, "!!END!!", 7, 1);
	fclose(fp);
	// close queue
	mq_close(mqd);
	return 0;
}


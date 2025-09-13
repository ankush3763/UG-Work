#include <fcntl.h>
#include <stdio.h>
#include <mqueue.h>
#include <string.h>

#include "mqueue_config.h"

#define BUFLEN 1000

char buffer[BUFLEN];


int main()
{
	mqd_t mqd = mq_open(MQUEUE_NAME, O_RDONLY);
	while (1) {
		int length = mq_receive(mqd, buffer, BUFLEN, NULL);
		if (length <= 0) continue;
		buffer[length] = '\0';
		if (strcmp(buffer, "!!END!!") == 0) break;
		printf("Message: %s", buffer);
	}
	mq_close(mqd);
	return 0;
}


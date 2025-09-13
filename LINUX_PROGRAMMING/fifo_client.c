#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

#include "fifo_config.h"

#define BUFLEN 1000

char buffer[BUFLEN];


int main()
{
	// create pipe
	int pd[2];
	pd[0] = open(FIFO1, O_RDONLY);
	// read from pipe
	while (1) {
		int length = read(pd[0], buffer, BUFLEN);
		if (length <= 0) continue;
		buffer[length] = '\0';
		if (strcmp(buffer, "!!END!!") == 0)
			break;
		printf("Message: %s", buffer);
	}
	return 0;
}

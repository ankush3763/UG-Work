#include <stdio.h>
#include <string.h>

#define BUFLEN 1000

char buffer[BUFLEN];


int main(int argc, char **argv)
{
	if (argc <= 1) {
		printf("No arguments specified.\n");
		return 0;
	}
	strcpy(buffer, argv[1]);
	for (int i = 2; i < argc; ++i) {
		strcat(buffer, " ");
		strcat(buffer, argv[i]);
	}
	FILE *fp = popen(buffer, "r");
	int length = fread(buffer, sizeof(char), BUFLEN, fp);
	buffer[length] = '\0';
	fclose(fp);
	printf("Output: %s\n", buffer);
	return 0;
}


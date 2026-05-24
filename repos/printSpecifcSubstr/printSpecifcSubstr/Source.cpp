#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#pragma warning(disable:4996)

int main(int argc, char** argv) {

	char *delimiter = argv[2];
	if (delimiter == NULL) {
		printf("Unable to allocate memory to delimiter");
		exit(EXIT_FAILURE);
	}
	

	int numDelim = 0;
	char ch='0';
	int i = 0;
	while(ch!='\0') {
		numDelim = (numDelim * 10) + (ch - '0');
		ch = argv[3][i];
		i++;
	}
	FILE* fp;
	if ((fp = fopen(argv[1], "r")) == NULL) {
		printf("Unable to open file %s for reading", argv[1]);
		exit(EXIT_FAILURE);
	}
	fseek(fp, 0L, SEEK_END);
	auto fileSize = ftell(fp);
	fseek(fp, 0L, SEEK_SET);
	char *str=(char*)malloc((sizeof(char)*fileSize)+1);
	if (str == NULL) {
		printf("Unable to allocate memory to delimiter");
		exit(EXIT_FAILURE);
	}
	fread(str, sizeof(char), fileSize, fp);
	char* startStr=str;
	char* delimFound=str;
	str[fileSize] = '\0';
	if (numDelim==0) {
		printf("DNE");
		exit(EXIT_FAILURE);
	}
	for (int i = 1; i < numDelim + 1; i++) {
		delimFound = strstr(delimFound+1, delimiter);
		if (delimFound == NULL) {
			printf("DNE");
			exit(EXIT_FAILURE);
		}
		if (i == numDelim - 1) {
			startStr = delimFound+1;
		}
	}
	
	*(delimFound) = '\0';
	printf("%s", startStr);


	fclose(fp);
	free(str);

	return 0;
}
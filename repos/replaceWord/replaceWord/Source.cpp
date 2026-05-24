#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//tested with moo, crop and pear
void removeOccurences(char* arr, char* word) {
	//char* arr = (char*)malloc(size);
	//char word[] = { "moo" };
	auto lengthS = strlen(arr), lengthW = strlen(word);
	printf("Initial String = %s\n", arr);
	for (size_t i = 0; i < lengthS; i++) {
		if (memcmp(&arr[(int)i], word, lengthW) == 0) {
			for (int j = (int)i; j < (lengthS - lengthW); j++) {
				//replace found word with everything else after it
				arr[j] = arr[j + lengthW];
				arr[j + lengthW] = '\0';
			}
			lengthS -= lengthW;
			i -= lengthW;
			//printf("New String = %s\n", arr);
		}
	}
}


int main(int argc, char** argv) {


	FILE* fp;
	if ((fp = fopen(argv[1], "r")) == NULL) {
		printf("Error opening file for reading and writing.");
		exit(EXIT_FAILURE);
	}
	fseek(fp, 0L, SEEK_END);
	auto size = ftell(fp);
	fseek(fp, 0L, SEEK_SET);
	char* arr = (char*)malloc(size);
	if (arr == NULL) {
		printf("error allocating memory to arr");
		exit(EXIT_FAILURE);
	}
	int actualSize=fscanf(fp, "%s", arr);

	char* reallocatedArr = (char*)realloc(arr, actualSize + 1);
	if (reallocatedArr == NULL) {
		printf("error reallocating memory to arr");
		exit(EXIT_FAILURE);
	}
	reallocatedArr[actualSize] = '\0';
	int i = 0;
	char* word = (char*)malloc(size);
	if (word == NULL) {
		printf("error allocating memory to arr");
		exit(EXIT_FAILURE);
	}
	while (!feof(fp)) {
		fread(word + i, sizeof(char), 1, fp);
		i++;
	}
	fseek(fp, 0L, SEEK_SET);
	removeOccurences(reallocatedArr, word);
	fp = freopen(argv[1], "w", fp);
	if (fp == NULL) {
		printf("Error reopening file for writing");
		exit(EXIT_FAILURE);
	}
	fwrite(reallocatedArr, sizeof(char), actualSize + 1, fp);
	fflush(fp);
	free(arr);
	free(word);
	fclose(fp);
}
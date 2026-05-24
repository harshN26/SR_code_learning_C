#include <stdio.h>
#include <stdlib.h>
#include <string.h>



//tested with Benjamin, Al, and Karter
char* replaceString(char *str, char* oldStr, char* newStr) {
	char* newarr = (char*)malloc(sizeof(str));
	if (newarr == NULL) {
		printf("Unable to allocate mem to new arr");
		exit(EXIT_FAILURE);
	}

	auto lengthS = strlen(str), lengthW = strlen(oldStr), lengthZ = strlen(newStr);
	int j, i, length_dif = 0, temp = 0, times = 0;

	length_dif =(int)(lengthZ - lengthW);
	for (i = 0; i < lengthS; i++) {
		if (strncmp(oldStr, str+i, lengthW) == 0) {
			for (j = i; j < lengthZ + i; j++) {
				newarr[temp] = newStr[j - i];
				temp++;
			}
			times += 1;
			temp = i + ((int)(lengthZ) * times);
			if (times > 1)
				temp -= 4 * (times - 1);
			i += lengthW - 1;

		}
		else {
			newarr[temp] = *(str+i);
			temp++;
		}
	}
	newarr[temp] = '\0';
	return newarr;
}


int main(int argc, char** argv) {
	FILE* fp;
	char* str;
	if ((fp = fopen(argv[1], "r+")) == NULL) {
		printf("Error opening file for reading and writing");
		exit(EXIT_FAILURE);
	}
	char str1[] = { "John" };
	char str2[] = { "Benjamin" };

	fseek(fp, 0L, SEEK_END);
	int len = ftell(fp);
	fseek(fp, 0L, SEEK_SET);
	str = (char*)malloc(len);
	if (str == NULL) {
		printf("Error allocating memory to str");
		exit(EXIT_FAILURE);
	}
	fread(str, sizeof(char), len / sizeof(char), fp);
	if (str == NULL) {
		printf("Failed to Read");
		exit(EXIT_FAILURE);
	}
	fseek(fp, 0L, SEEK_SET);
	str = replaceString(str, str1, str2);

	fprintf(fp,"%s",str);

	return 0;
}
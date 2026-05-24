#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define testPath "C:\\Users\\vjnih\\LEVEL2FileIOFiles\\displayAsBytesAndCharacters.txt"

#pragma warning(disable:4996)

void conversionHex(unsigned int num, int iterations) {

	if (num <= 0) {
		if (iterations == 1) {
			printf("0");
		}
		return;
	}
	conversionHex(num / 16, iterations-1);
	char val;
	if (num % 16 >= 10)
		val = 'A' + ((num % 16) - 10);
	else
		val = (num % 16) + '0';
	printf("%c", val);

}


int main(int argc, char**argv){
	FILE* fp;
	int readVal;
	if ((fp = fopen(argv[1], "rb")) == NULL) {
		printf("Unable to open file for binary reading");
		exit(EXIT_FAILURE);
	}
	fseek(fp, 0L, SEEK_END);
	int size = ftell(fp);
	fseek(fp, 0L, SEEK_SET);
	char* binVal = (char*)malloc(1 * sizeof(long int));
	if (binVal == NULL) {
		printf("Unable to successfully allocate memory to binVal");
		exit(EXIT_FAILURE);
	}
	fpos_t* pos = (fpos_t*)malloc(sizeof(fpos_t));
	if (pos == NULL) {
		printf("Unable to successfully allocate memory to pos");
		exit(EXIT_FAILURE);
	}
	for (int i = 0; i < (size / 10) + 1; i++) {
		fgetpos(fp, pos);
		for (int z = 0; z < 10	; z++) {
			readVal=fread(binVal, sizeof(char), 1, fp);
			if (readVal<1) {
				break;
			}
			conversionHex(*binVal,2);
			printf(" ");
		}
		fsetpos(fp, pos);
		printf("\t");
		for (int z = 0; z < 10; z++) {
			readVal=fread(binVal, sizeof(char), 1, fp);
			if ((char) (*binVal) == '\r' || ((char)(*binVal)) == '\n') {
				printf(".");
			}
			else if (readVal<1) {
				break;
			}
			else {
				printf("%c",*binVal);
			}
		}
		if (readVal < 1) {
		break;
		}
		printf("\n");
	}
	free(pos);
	free(binVal);
	return 0;
}


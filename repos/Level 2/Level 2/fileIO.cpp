#include "funcs.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
//#define runPath "C:/Users/vjnih/source/repos/Level 2/x64/Debug/"
#pragma warning(disable:4996)


int getFSize(const char* fileName) {
	int size;
	FILE* file1 = fopen(fileName, "r+");
	if (file1 == NULL) {
		printf("Error opening file");
		exit(EXIT_FAILURE);
	}
	fseek(file1, 0L, SEEK_END);
	size= ftell(file1);
	fclose(file1);
	return size;
}
int getFSize(FILE* openedFile) {
	int size;
	fseek(openedFile, 0L, SEEK_END);
	size = ftell(openedFile);
	return size;
}

void sequenceOfNumbersInFile(const char* fileName) {
	FILE* file2 = fopen(fileName, "r+");
	if (file2 == NULL) {
		printf("Error opening file");
		exit(EXIT_FAILURE);
	}
	fprintf(file2,"100,110,120,130,140,150,160,170,180,190,200");
	fflush(file2);
	fprintf(stdout,"%d",getFSize(file2));
	fclose(file2);

}


void sequenceOfNumbersInFileBIN(const char* fileName) {
	FILE* file = fopen(fileName, "w+b");
	if (file == NULL) {
		printf("Error opening file");
		exit(EXIT_FAILURE);
	}
	char arr[] = { "100,110,120,130,140,150,160,170,180,190,200" };
	fwrite(file, sizeof(arr[0]),sizeof(arr)/sizeof(arr[0]),file);
	fflush(file);
	fprintf(stdout, "%d", getFSize(file));
	fclose(file);

}


void rowsColsRandom(const char* fileInName, const char* fileOutName) {
	srand(time(NULL));
	int rows, cols;
	FILE* fileIn = fopen(fileInName, "r");
	if (fileIn == NULL) {
		printf("Error opening file for read");
		exit(EXIT_FAILURE);
	}
	FILE* fileOut = fopen(fileOutName, "w");
	if (fileOut == NULL) {
		printf("Error opening file for write");
		exit(EXIT_FAILURE);
	}
	
	fscanf(fileIn, "%d %d", &rows,&cols);
	fclose(fileIn);
	int* rowTotals = (int*)calloc(rows, sizeof(int));

	if (rowTotals == NULL) {
		printf("Error allocating mem to rowTotals");
		exit(EXIT_FAILURE);
	}

	int* colTotals = (int*)calloc(cols,sizeof(int));
	if (colTotals == NULL) {
		printf("Error allocating mem to colTotals");
		exit(EXIT_FAILURE);
	}

	for (int i = 0; i < rows; i++) {
		for (int z = 0; z < cols; z++) {
			int randNum = rand() % 10;
			fprintf(fileOut, "%d ", randNum);
			rowTotals[i] += randNum;
			colTotals[z] += randNum;
			if (z == cols - 1) {
				fprintf(fileOut,"\n");
			}
		}
	}
	fclose(fileOut);
	free(rowTotals);
	free(colTotals);
	
	
}



void fileIOSwitch() {
	printf("Enter project number: ");
	int num = (int)getNum();

	switch (num) {
	case 0: {
		
		printf("%d bytes", getFSize("C:/Users/vjnih/LEVEL2FileIOFiles/SizeOfText.txt"));

	}
		  break;
	case 1: {

		sequenceOfNumbersInFile("C:/Users/vjnih/LEVEL2FileIOFiles/out.txt");

	}
		  break;
	case 2: {

		sequenceOfNumbersInFileBIN("C:/Users/vjnih/LEVEL2FileIOFiles/out.bin");

	}
		  break;
	case 3: {

		rowsColsRandom("C:/Users/vjnih/LEVEL2FileIOFiles/rowsColsIn.txt", "C:/Users/vjnih/LEVEL2FileIOFiles/randomNumTable.txt");

	}
		  break;

	case 4: {

	}
		  break;


	default:printf("Project number not found\nPlease try again\n\n");
		fileIOSwitch();
		break;
	}
}
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

#include "funcs.h"


void iterativeInsertionSort(int* arrPtr, int lenOfArr) {
	int* iterativePtr = arrPtr;
	int* checkingPtr = arrPtr;
	int* lastPtr = arrPtr + lenOfArr-1;
	while (iterativePtr-1 != lastPtr) {
		for (int i = 0; i < iterativePtr - arrPtr; i++){
			if (*checkingPtr > *iterativePtr) {
				int temp = *iterativePtr;
				memmove(checkingPtr + 1,checkingPtr,(iterativePtr-checkingPtr)*sizeof(*checkingPtr));
				*checkingPtr = temp;
				break;
			}

			checkingPtr++;
		}
		checkingPtr = arrPtr;
		iterativePtr++;
	}
}
void recursiveInsertionSort(int* arrPtr, int lenOfArr, int* iterativePtr) {
	
	int* checkingPtr = arrPtr;
	int* lastPtr = arrPtr + lenOfArr - 1;
	for (int i = 0; i < iterativePtr - arrPtr; i++) {
		if (*checkingPtr > *iterativePtr) {
			int temp = *iterativePtr;
			memmove(checkingPtr + 1, checkingPtr, (iterativePtr - checkingPtr) * sizeof(*checkingPtr));
			*checkingPtr = temp;
			break;
		}

		checkingPtr++;
	}



	if (iterativePtr == lastPtr) {
		return;
	}
	recursiveInsertionSort(arrPtr, lenOfArr,iterativePtr+1);
	return;

	
	
}





int compare(const void* p, const void* q) {
	int* n1 = (int*) p;
	int* n2 = (int*) q;

	return *n1 - *n2;
}
void isQSortCorrect(int *p, size_t size) {
	for (int i = 0; i < size - 1; i++) {
		if (*(p + i) > *(p + i + 1)) {
			printf("ERROR IN QSORT");
			return;
		}
	}
	printf("CORRECTLY SORTED USING QSORT");
}


int* selfCreatedSearchBin(int* list, int nElements, int keyToSearch) {
	if (keyToSearch<*list || keyToSearch>*(list + nElements-1)||nElements==0)
		return NULL;
	int returnNum = compare(&keyToSearch, list+(nElements/2));
	if (returnNum == 0)
		return list+(nElements/2);
	else if (returnNum > 0)
		return selfCreatedSearchBin(list + (nElements / 2), nElements-(nElements / 2), keyToSearch);
	return selfCreatedSearchBin(list,nElements-(nElements / 2), keyToSearch);
	
}





void sortingAndSearchingSwitch() {
	printf("Enter project number: ");
	int num = (int)getNum();

	switch (num) {
	case 0: {
		//printf("Enter size of list (of integers): ");
		//int size = (int)getNum();
		int arr[] = {0,5,4,3,2,1};
		iterativeInsertionSort(arr, sizeof(arr) / sizeof(arr[0]));
		for(int i=0;i< sizeof(arr) / sizeof(arr[0]);i++)
			printf("%d",arr[i]);
	}
		  break;
	case 1: {
		srand((unsigned int)time(NULL));
		printf("Enter size of list (of integers): ");
		int size = (int)getNum();

		int* arrPtr= (int*)malloc(size*sizeof(int));
		if (arrPtr == NULL) {
			exit(1);
		}
		
		for (int i = 0; i < size; i++) {
			*(arrPtr + i) =(unsigned) rand() % size;
		}
		
		recursiveInsertionSort(arrPtr, size, arrPtr + 1);
		for (int i = 0; i < size; i++)
			printf("%d", *(arrPtr+i));
		free(arrPtr);
	}
		  break;

	case 2: {
		srand((unsigned int)time(NULL));
		printf("Enter size of list: ");
		size_t size = (size_t)getNum();

		int* arrPtr = (int*)malloc(size * sizeof(int));
		if (arrPtr == NULL) {
			exit(1);
		}
		for (int i = 0; i < size; i++) {
			*(arrPtr + i) = (unsigned)rand() % size;
		}
		qsort(arrPtr, size, sizeof(*arrPtr), compare);
		isQSortCorrect(arrPtr,size);
		free(arrPtr);
	}
		  break;

	case 3: {
		srand((unsigned int)time(NULL));
		printf("Enter size of list: ");
		int size = (int)getNum(), eleToFind;

		int* foundItem;
		int* arrPtr = (int*)malloc(size * sizeof(int));
		if (arrPtr == NULL) {
			printf("Error");
			exit(1);
		}

		for (int i = 0; i < size; i++) {
			//*(arrPtr + i) = (unsigned)rand() % size;
			arrPtr[i] = i;
		}

		printf("Enter integer to find: ");
		eleToFind = (int)getNum();

		foundItem = (int*)bsearch(&eleToFind, arrPtr, size, sizeof(*arrPtr), compare);
		if (foundItem == NULL) {
			printf("Not Found");
		} else {
			if (*foundItem == eleToFind) {
				printf("Correctly found");
			}
			else {
				printf("Incorrectly found");
			}
		}
		free(arrPtr);
	}
		  break;
	case 4: {
		srand((unsigned int)time(NULL));
		printf("Enter size of list: ");
		int size = (int)getNum();
		printf("Enter integer to find: ");
		int eleToFind = (int)getNum();

		int* arrPtr = (int*)malloc(size * sizeof(int));
		if (arrPtr == NULL) {
			printf("memory not found");
			exit(1);
		}
		for (int i = 0; i < size; i++) {
			//*(arrPtr + i) = (unsigned)rand() % size;
			arrPtr[i] = i;
		}
		int* foundItem = (int*)selfCreatedSearchBin(arrPtr, size, eleToFind);
		if (foundItem == NULL) {
			printf("Not Found");
		}
		else {
			if (*foundItem == eleToFind) {
				printf("Correctly found");
			}
			else {
				printf("Incorrectly found");
			}
		}
		free(arrPtr);
	}
		 break;
	default:printf("Project number not found\nPlease try again\n\n");
		sortingAndSearchingSwitch();
		break;
	}
}
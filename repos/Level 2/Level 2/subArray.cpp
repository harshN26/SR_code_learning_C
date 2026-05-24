#include <stdio.h>
#include "funcs.h"

#pragma warning(disable:4244)

void bruteForceSubArray(int* list, int* n) {
	int sum = 0,greatest=NULL,len=n-list;
	int* temp = list;
	for (int i = 0; i < len; i++) {
		for (int j = 0; j < n - list+1; j++) {
			sum += *temp;
			if (sum > greatest) 
				greatest = sum;
			temp++;
		}
		list++;
		temp = list;
		sum = 0;
	}
	printf("Largest: %d", greatest);
}



void betterSubArray(int* list, int* n) {
	
	int greatest = NULL;
	while (&(*list) != &(*n)) {
		if (*list > greatest)
			greatest = *list;
		if (*list + *(list + 1) > *(list + 1)) {
			*(list + 1) = *list + *(list + 1);
			if (*(list + 1) > greatest) {
				greatest = *(list + 1);
			}
		}
		list++;
		
	}
	printf("Largest: %d", greatest);
}


void traceBetterSubArray(int* list, int n, int* start, int* end) {
	int* beginning = list;
	int* last = list + n-1;
	int greatest = NULL;
	while (list != last) {
		if (*list > greatest) {
			greatest = *list;
			start = list;
			end = list;
		}
		if (*list + *(list + 1) > *(list + 1) && (*(list - 1) + *list <= *list)) {
			start = list; 
			end = list;
		}
		if (*list + *(list + 1) > *(list + 1)) {
			*(list + 1) = *list + *(list + 1);
			if (*(list + 1) > greatest) {
				greatest = *(list + 1);
				end++;
			}
		}
		list++;

	}
	printf("Largest: %d\nstart index: %lld\nend index: %lld", greatest,start-beginning, end-beginning);
}


void subArraySwitch() {
	printf("Enter project number: ");
	int num = (int)getNum();

	switch (num) {
	case 0: {
		int arr[] = { -3, 1, 2, -1, 4, 5 };
		bruteForceSubArray(&arr[0], &arr[(sizeof(arr) / sizeof(arr[0]))-1]);
	}
		break;
	case 1: {
		int arr[] = { 8, -9, -4, 10, 7, -5, 6, -20 };
		betterSubArray(&arr[0], &arr[(sizeof(arr) / sizeof(arr[0])) - 1]);
	}
		  break;
	case 2: {
		int arr[] = { 8, -9, -4, 10, 7, -5, 6 };
		traceBetterSubArray( arr, 7, arr, arr);
	}
		  break;

	default:printf("Project number not found\nPlease try again\n\n");
		subArraySwitch();
		break;
	}
}

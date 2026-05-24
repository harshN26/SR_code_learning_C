#include <stdio.h>

void points_to_ints() {
	int ages[] = { 18,19,22,17,44,54,45 };
	int* p = ages;
	int term_num = sizeof(ages) / sizeof(int);
	for (int i = 0; i < term_num; i++) {
		*p += 1;
		p++;
	}
}


void addr_end_mid_start() {
	int someArray[] = { 1,2,3,4,5,6,7,8,9 };
	int size = sizeof(someArray) / sizeof(int);

	int* start = someArray;
	int* mid = (someArray + (size / 2));
	int* end = (someArray+size)-1;
}

void copyints(int* src, int* dst) {
	while (*src != 0) {
		if (&(*dst) != &(*src)) {
			*dst = *src;
			src++;
			dst++;
		}
		else
			break;
	}
}

void biggestNum(int* array, int size, int* p) {
	p = array;
	for (int i = 0; i < size; i++) {
		if (*p < *array) {
			*p = *array;
		}
		array++;
	}
}

void swapint(int *int1,int* int2) {
	int temp;
	temp = *int1;
	*int1 = *int2;
	*int2 = temp;
}

void reversearr(int* arr, int size) {
	int* start = arr;
	int* end= (arr + size) - 1;;
	while (start != end && start + 1 != end) {
		swapint( start,  end);
		start++;
		end--;
	}
}

void pointerTestSwitch () {
	char ch;
	int num = 0;
	printf("Enter test question: ");
	while ((ch = getchar()) != '\n') {
		num = (num * 10) + (ch - '0');
	}
	switch (num) {
		case 1:points_to_ints();
			break;
		case 2:addr_end_mid_start();
			break;
		case 3:
			{
				int src[] = { 1,2,3,4,5,6,7,8,9,0 };
				int dst[9] = { 0 };
				copyints(src, dst);
			}
			break;	
		case 4:
			{
				int array[]={0,1,2,3,4,5,6,7,8,9};
				int size=sizeof(array)/sizeof(int);

				int* p=&array[0];
				biggestNum(array, size, p);
			}
			break;
		case 5:
			{
				int int1 = 5;
				int int2 = 2;
				printf("int1: %d, int2: %d\n", int1, int2);
				swapint(&int1, &int2);
				printf("int1: %d, int2: %d", int1, int2);
			}
			break;
		case 6:
			{
				int arr1[] = { 1,2,3,4,5,6,7,8,9 };
				int size = sizeof(arr1) / sizeof(int);
				reversearr(arr1, size);
				for (int i = 0; i < size; i++) {
					printf("%d", arr1[i]);
				}
			}
			break;
	}
}
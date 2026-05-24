#include <stdio.h>
#include <stdlib.h>

void main(int argc, char* argv[]) {

	int i, c;
	int sum = 0;
	char* ch;
	int nums[4] = { 0 };
	

	for ( c = 1; c < argc; c++) {
		
		ch = argv[c];
		nums[c - 1] = atoi(argv[c]);
		
	}
	for (i = 0; i < c-1; i++) {
		sum += nums[i];
	}
	printf("Total: %d\n", sum);
}
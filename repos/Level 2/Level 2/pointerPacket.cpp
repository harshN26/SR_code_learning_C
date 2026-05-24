#include <stdio.h>

#pragma warning(disable:4311; disable: 4302)

int top = 0;
#define STACK_SIZE 100
int contents[STACK_SIZE];
//ex1
void valuetf1() {
	printf("(a) 14\n(b) 24\n(c) 4\n(d) true\n(e) false");
}

//ex2
void illegal_fix() {
	//middle=(low+high)/2 is illegal because you cannot point to a hardcoded number
	//solution below:
	//(int)middle = (low+hight)/2
}

//ex3
void what_a_is() {
	printf("[1,10,3,4,5,6,7,8,9,2]");
}


//ex4
void make_empty(int* top_ptr) {
	*top_ptr = 0;
}
bool is_empty(int* top_ptr) {
	return *top_ptr == 0;
}
bool is_full(int* top_ptr) {
	return *top_ptr == STACK_SIZE;
}
void push(int i, int* top_ptr) {
	if (is_full(top_ptr))
		//stack_overflow();
		;
	else
		contents[*top_ptr++] = i;
}

void temperature_print() {
	int* p;
	int temperatures[7][24] = { 0 };
	p = &temperatures[0][0];
	for (int i = 0; i < 168; i++) {
		printf("%d", *p++);
	}
}

void sum_two_dimensional_array(int* p, int n, int q) {
	int sum = 0;
	for (*p; *p < n; p++) {
		sum += *p;
	}
}

void reverseMessage() {
	char sentence[1][50] = { 0 };
	int letterCount = 0;
	char* p;
	char ch;
	printf("Enter a message (50 characters maximum): ");
	while (((ch = getchar()) != '\n') && letterCount < 50) {
		sentence[0][letterCount] = ch;
		letterCount += 1;
	}
	p = &sentence[0][letterCount - 1];
	printf("Reversal is: ");
	for (int i = 0; i < letterCount - 1; i++)
		printf("%c", *--p);
}

void Palindrome_or_not() {
	char sentence[1][50] = { 0 };
	char sentence_reverse[1][50] = { 0 };
	int letterCount = 0;
	char ch;
	int palindrome = 0;
	printf("Enter a message (50 characters maximum): ");
	while ((ch = getchar()) != '\n') {
		if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
			if (ch >= 'A' && ch <= 'Z')
				ch += 'A' - 'a';
			sentence[0][letterCount] = ch;
			letterCount += 1;
		}
	}
	letterCount -= 1;
	printf("Palindrome: ");
	for (int i = 0; i < letterCount + 1; i++) {
		if (sentence[0][i] == sentence[0][letterCount - i]) {
			palindrome = 1;
		}
		else {
			palindrome = 0;
			break;
		}
	}

	if (palindrome == 1) {
		printf("true");
	}
	else {
		printf("false");
	}

}

void list_initialization() {
	int list[50] = { 0 };
	int* p = list;

	for (int i = 0; i < sizeof(list) / sizeof(list[0]); i++) {
		*p += 3 * i;
		p++;
	}
}

void MemoryAddress_pointstoo() {
	int list[50] = { 0 };
	int* p = list;
	int int_address;
	int hex_address[50][8] = { 0 };
	for (int i = 0; i < sizeof(list) / sizeof(list[0]); i++) {
		*p += 3 * i;
		p++;
	}

	p = list;
	for (int r = 0; r < sizeof(list) / sizeof(list[0]); r++) {
		int_address = int(&list[r]);
		for (int x = 7; x >= 0; x--) {
			hex_address[r][x] = int_address % 100;
			int_address /= 100;
		}
	}
}

void reverse_array() {
	int arr[5] = { 268486548,886548,6486,548,488654 };
	int* p = (int*)(&arr + 1) - 1;   // get the address to the last element 
	for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++) {
		printf("%d  ", *p);
		p--;
	}
}


//display ascii value for all chars
void showsChars(char* x, int n) {
	int counter = 0;
	do {
		if (counter != 0) {
			x++;
		}
		printf("char %d : %c : %d\n", counter, *x, *x);
		counter++;
	} while (counter < n && *x != '0' && *x != 0);


}


void show2D(int* x, int r, int c) {
	for (int j = 0; j < r; j++) {
		for (int k = 0; k < c; k++) {
			printf("%d\t", *x);
			x++;
		}
		printf("\n");
	}
}

void arrayMultiply() {
	int arr1[2][3] = { { 5,3,1 },
		{11,9,7 } };
	int arr2[3][4] = { {2,1,2,1},
		{11,2,10,8},
		{7,9,5,11} };
	int rows1 = sizeof(arr1) / sizeof(arr1[0]);
	int cols1 = sizeof(arr1[0]) / sizeof(arr1[0][0]);
	int cols2 = sizeof(arr2[0]) / sizeof(arr2[0][0]);

	int addition[2][4] = { 0 };
	for (int i = 0; i < rows1; i++) {
		for (int j = 0; j < cols2; j++) {
			for (int k = 0; k < cols1; k++) {
				addition[i][j] += arr1[i][k] * arr2[k][j];
			}
		}
	}

}

void arrayMultiply2() {
	int arr1[2][3] = { { 5,3,1 },
		{11,9,7 } };
	int arr2[3][4] = { {2,1,2,1},
		{11,2,10,8},
		{7,9,5,11} };

	int i = 0;

	int rows1 = sizeof(arr1) / sizeof(arr1[0]);
	int cols1 = sizeof(arr1[0]) / sizeof(arr1[0][0]);
	int cols2 = sizeof(arr2[0]) / sizeof(arr2[0][0]);

	int addition[2][4] = { 0 };

	int* s = &arr1[0][0];
	int* p = &arr2[0][0];

	//variable for incrementation for s (compiler gives assignment error otherwise)
	int f;
	s += (i * cols1)-1;
	for ( i = 0; i < rows1; i++) {
		for (int j = 0; j < cols2; j++) {
			for (int k = 0; k < cols1; k++) {
				addition[i][j] += *s * *p;
				p += cols1;
				s += 1;
			}
			//pointing p to the right part of array 2 so that multiplication can be achieved correctly
			p = 0;
			p += j;
		}
		//pointing s to the right part of array 1 so that multiplication can be achieved correctly
		s = 0;
		f = i * cols1;
		s += f;
	}
}

void pointerPacketSwitch() {
	char ch;
	int prjctNum = 0;
	printf("Enter project number: ");
	while ((ch = getchar()) != '\n') {
		prjctNum = (prjctNum * 10) + (ch - '0');
	}
	switch (prjctNum) {
	case 1:valuetf1();
		break;
	case 2:illegal_fix();
		break;
	case 3: what_a_is();
		break;
	case 4:printf("Look at code");
		break;
	case 5:temperature_print();
		break;
	case 6:
		/*int arr[2][5] = {1,2,3,4,5}; {1, 2, 3, 4, 5};
		int sum = 0;
		sum_two_dimensional_array(&sum, 5, 2);
		printf("%d", sum);
		break;*/
	case 7: reverseMessage();
		break;
	case 8:Palindrome_or_not();
		break;
	case 9: list_initialization();
		break;
	case 10:MemoryAddress_pointstoo();
		break;
	case 11: reverse_array();
		break;
	case 12:

	{char l[] = { "fsghqufhejalfhlfh" };

	showsChars(l, sizeof(l) / sizeof(l[0]));
	}
	break;

	case 13:
	{int x[5][3] = { 0 };
	int r = sizeof(x) / sizeof(x[0]);
	int c = sizeof(x[0]) / sizeof(x[0][0]);
	int* p = &x[0][0];
	for (int d = 0; d < r * c; d++) {
		*p = d + 1;
		p++;
	}

	show2D(*x, r, c);
	}
	break;
	case 14: arrayMultiply2();
		break;
	default:printf("Project number not found\nPlease try again\n\n");
		pointerPacketSwitch();

	}
}


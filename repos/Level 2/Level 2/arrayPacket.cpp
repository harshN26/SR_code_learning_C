#include<stdio.h>
#include <ctype.h>
#define MAXR 25
#define MAXC 20
void q1() {
	int arr[8] = { 10,4,6,1,33,1243,45732,523 };
	int temp;
	for (int s = 0; s < (int)8 / 2; s++) {
		temp = arr[s];
		arr[s] = arr[7 - s];
		arr[7 - s] = temp;
	}
	for (int i = 0; i < 8; i++) {
		printf("%d ", arr[i]);
	}
}

void q2() {
	char arr[26];
	for (char ch = 'A'; ch <= 'Z'; ch++) {
		arr[ch - 'A'] = ch;
		printf("%c ", ch);
	}
}

void q3() {
	char arr[26];
	printf("Enter a letter (uppercase) to start on: ");
	char input = getchar();
	char chSave = ' ';
	for (char ch = input; ch <= 'Z'; ch++) {
		arr[ch - input] = ch;
		chSave = ch;
		if (ch - input % 5 == 0) {
			ch = tolower(ch);
		}
		printf("%c ", ch);
		ch = chSave;
	}
}

void q4() {
	int abc[MAXR][MAXC];
	int rows = sizeof(abc) / MAXC;
	int col = sizeof(abc) / MAXR;
}


void q5() {
	char input;
	int value = 0;
	printf("\nEnter a word: ");
	while ((input = getchar()) != '\n') {
		switch (input) {
		case 'a': case 'e': case 'i': case 'o': case 'u': case 'y':
			value += 5;
			break;
		case 'q': case 'x': case 'z':
			value += 10;
			break;
		case 'b': case 'c': case 'd': case 'f': case 'g': case 'h': case 'j': case 'k': case 'l': case 'm': case 'n': case 'p': case 'r': case 's': case 't': case 'v': case 'w':
			value += 20;
			break;
		}
		if (input >= 'A' && input <= 'Z') {
			value += 2;
		}
	}
	printf("Scrabble value: %d\n\n", value);
}

void q6() {

	int n = 0, i;
	char ch;
	unsigned long long int factorial = 1;
	printf("Enter an integer: ");
	while ((ch = getchar()) != '\n') {
		n = (ch - '0') + (n * 10);
	}
	for (int times = n; times > 0; times--)
	{
		for (i = 1; i <= times; i++)
		{
			factorial = factorial * i;
		}
		if (factorial == 0)
		{
			printf("Factorial of %d = too long \n", n);
		}
		else {
			printf("Factorial of %d = %lld \n", n, factorial);
		}
		factorial = 1;
		n -= 1;
	}
}

void q7() {


	int i, range = 0;
	char ch;
	long int arr[40];

	printf("Enter the number range: ");
	while ((ch = getchar()) != '\n') {
		range = (ch - '0') + (range * 10);
	}

	arr[0] = 0;
	arr[1] = 1;

	for (i = 2; i < range; i++) {
		arr[i] = arr[i - 1] + arr[i - 2];
	}

	printf("Fibonacci series is: ");
	for (i = 0; i < range; i++)
		printf("%ld ", arr[i]);

}

void q8() {
	char names[] = { "Beth" "Dennis" };
	char gender[] = { "Daughter" "Son" };
	int age = 30;
	for (int i = 0; i < 10; i++) {
		printf("%c\t%c\t%d\n", gender[i % 2], names[i % 2], age);
		age -= 2;
	}
}

void q9() {
	char ch;
	int userInput = 0;
	printf("Enter a number (base 10): ");
	while ((ch = getchar()) != '\n') {
		userInput = (userInput * 10) + (ch - '0');
	}
	int binaryNumbs[60] = { 0 };
	int i = 0; \
		printf("Binary Value: ");
	if (userInput < 0) {
		userInput = userInput - userInput - userInput;
	}
	while (userInput != 0) {
		binaryNumbs[i] = userInput % 2;
		userInput /= 2;
		i += 1;
	}

	for (; i >= 0; i--) {
		printf("%d", binaryNumbs[i]);
	}
	userInput = userInput - userInput - userInput;
}

void primeNumGen() {
	int number = 0;
	char prime = 0;
	char composite = ~prime;
	int i, k;
	printf("Enter a number (0-400): ");
	char ch;
	while ((ch = getchar()) != '\n') {
		number = (number * 10) + (ch - '0');
	}
	char primes[400] = { prime };
	for (k = 3; k < number; k += 2) {
		for (i = k; k * i < number; i += 2) {
			primes[k * i] = composite;
		}
	}
	for (i = 3; i < number; i += 2)
	{
		if (primes[i] == prime) {
			printf("%d, ", i);
			if ((i - 1) % 10 == 0)
				printf("\n");
		};
	}
}

void q11() {
	int i, j;
	const int rows = 10, cols = 10;
	int arr1[rows][cols] = { 0 };
	int rowsChangeable = 0;
	int colsChangeable = 0;
	int counter = 1;
	for (rowsChangeable = 0; rowsChangeable < rows; rowsChangeable++) {
		for (colsChangeable = 0; colsChangeable < cols; colsChangeable++) {
			arr1[rowsChangeable][colsChangeable] = counter;
			counter += 1;
		}
	}
	printf("The given array in matrix form is :  \n");
	for (i = 0; i < rows; i++)
	{
		for (j = 0; j < cols; j++)
		{
			printf("%d  ", arr1[i][j]);
		}
		printf("\n");
	}

	printf("The spiral form of above matrix is: \n");

	rowsChangeable = rows;
	colsChangeable = cols;
	int rowind = 0, colind = 0;
	while (rowind < rowsChangeable && colind < colsChangeable)
	{
		for (i = colind; i < colsChangeable; ++i)
		{
			printf("%d ", arr1[rowind][i]);
		}
		rowind++;
		for (i = rowind; i < rowsChangeable; ++i)
		{
			printf("%d ", arr1[i][colsChangeable - 1]);
		}
		colsChangeable--;
		if (rowind < rowsChangeable)
		{
			for (i = colsChangeable - 1; i >= colind; --i)
			{
				printf("%d ", arr1[rowsChangeable - 1][i]);
			}
			rowsChangeable--;
		}
		if (colind < colsChangeable)
		{
			for (i = rowsChangeable - 1; i >= rowind; --i)
			{
				printf("%d ", arr1[i][colind]);
			}
			colind++;
		}
	}
}

void anagram() {
	//fixed
	int aset[100] = { 0 };
	char words[100][45] = { 0 };
	int perm_values[100][26] = { 0 };
	int temp_value[26] = { 0 };
	char ch;
	int word_count = 0;
	int letterCount = 0;
	int currentWord = 0;
	bool broken = true;
	int permV_count = 0;
	do {
		printf("Enter number of words (less than 100): ");

		while ((ch = getchar()) != '\n') {
			word_count = (word_count * 10) + (ch - '0');
		}
	} while (word_count > 100);
	for (int i = 0; i < word_count; i++) {
		printf("Enter word (lowercase only) (less than 45 letters) (no special characters) (no spaces) (no numbers): ");
		while ((ch = getchar()) != '\n' && letterCount < 45) {

			temp_value[ch - 'a'] += 1;
			words[currentWord][letterCount] = ch;
			letterCount += 1;
		}
		letterCount = 0;
		for (int wordCheck = 0; wordCheck < permV_count; wordCheck++) {
			//checks if anagram
			for (int x = 0; x < 26; x++) {
				if (temp_value[x] != perm_values[wordCheck][x]) {
					broken = true;
					break;
				}
				broken = false;
			}
			if (broken == false) {

				aset[currentWord] = aset[wordCheck - 1];
				// wordCheck-1 is because wordCheck increments by one at the end of the loop
				break;
			}
		}

		if (broken == true) {
			permV_count += 1;
			aset[currentWord] = permV_count;
			for (int y = 0; y < 26; y++) {
				perm_values[permV_count][y] = temp_value[y];
				temp_value[y] = 0;
			}
		}
		currentWord += 1;
	}
	for (int k = 0; k < word_count; k++) {


		printf("%s", words[k]);

		printf("\t%d\n", aset[k]);
	}
}

void arraySwitch() {
	char ch;
	int num = 0;
	printf("Enter project number: ");
	while ((ch = getchar()) != '\n') {
		num = (num * 10) + (ch - '0');
	}
	switch (num) {
	case 1: q1();
		break;
	case 2: q2();
		break;
	case 3: q3();
		break;
	case 4: q4();
		break;
	case 5: q5();
		break;
	case 6: q6();
		break;
	case 7: q7();
		break;
	case 8: q8();
		break;
	case 9: q9();
		break;
	case 10: primeNumGen();
		break;
	case 11: q11();
		break;
	case 12: anagram();
	}
}



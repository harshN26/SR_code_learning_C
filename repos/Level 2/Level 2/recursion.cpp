#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#include "funcs.h"
#pragma warning (disable: 4244;disable:4267)


void testrec() {
	printf("this is a test");
}

int baseExp(int base, int exponent) {
	if (exponent == 1) {
		return base;
	}
	 return base*baseExp(base, exponent-1);
}

void prtn20(int n) {
	if (n==0) {
		printf("0");	
	}
	else {
		printf("%d", n);
		prtn20(n - 1); 
	}
	//put base case first
}

int prt02n(int n) {
	if (n == 0) {
		printf("%d", n);
	}else
		printf("%d",prt02n(n - 1));
	return n + 1;
}

int countDigits(int n) {
	int dig = 0;
	if (n >= 0 && n < 10)
		return 1;
	else if (n > 9) {
		dig = countDigits(n / 10);
	}
		return dig + 1;
	
	
}

//use more elegant solution
int gcdrecursive(int num1, int num2) {
	if(num2==0)
		return num1;
	int remainder = num1 % num2;
	return gcdrecursive(num2, remainder);
}

int sum12n(int num) {
	int sum = 0;
	if (num == 1) {
		return 1;	
	}
	sum = sum12n(num - 1);
	return sum + num;
	
	
}

int allintexp(int x, int y) {
	if (y == 0) return 1;

	else if (y > 0) return x* allintexp(x, y - 1);

	else return 1/ allintexp(x, -y);

}

void printhashes(int num) {
	if (num == 1) {
		printf("#");
	}
	else {
		printhashes(num - 1);
		for (int i = 0; i < num; i++) {
			printf("#");
		}
	}
	printf("\n");
}

void printhashesBackwards(int num) {
	if (num == 1) {
		printf("#");
	}
	else {
		for (int i = 0; i < num; i++) {
			printf("#");
		}
		printf("\n");
		printhashesBackwards(num - 1);
	}
	
}

int min(int num1, int num2) {
	if (num1 < num2) {
		return num1;
	}
	return num2;
}
int findSmallest(int* list, int n) {
	int smallest = 0;
	if (n == 1) {
		return *list;
	}
	else {
		return min(*list, findSmallest(list + 1, n-1));
	}
}

int findSum(int* list, int n){
	if (n == 1)
		return *list;
	return *list + findSum(list + 1, n - 1);
}

bool ispalindrome1(char* str, int n) {
	if (*str == NULL)
		return true;

	if (*str != str[n - 1]) {
		while (str[n - 1] == ' ') {
			n -= 1;
		}
		*str=tolower(*str);
		str[n-2]=tolower(str[n - 1]);
		while (*str >= 'z'&& *str <= 'a') {
			str += 1;
		}
		if (*str != str[n - 1]) {
			return false;
		}
		
	}
	
	if (*((str) + 1) == str[n-2])
		return true;

	int isplndrm = ispalindrome1(str + 1, n - 2);
	return isplndrm;

}
bool ispalindrome(char* str) {
	int size = strlen(str);
	bool output = ispalindrome1(str, size);
	return output;
}



//print binary value of num

void conversionBin(unsigned int num,  int iterationCount) {
	
	if (num <= 0) {
		return;
	}
	conversionBin(num / 2, iterationCount-1);
	printf("%d", num % 2);
	if ((iterationCount) % 4 == 0)
		printf(" ");

	

	
}
//wrapper funcction
void printBin(unsigned int num) {
	int sigFigs = log2(num)+1;
	for (int i = 0; i < (sizeof(num)*8) - sigFigs; i++) {
		printf("0");
		if ((i+1) % 4 == 0)
			printf(" ");
	}
	conversionBin(num, (sizeof(num) * 8));
}
void conversionHex(unsigned int num, int iterationCount) {

	if (num <= 0) {
		return;
	}
	conversionHex(num / 16, iterationCount-1);
	char val;
	if (num%16 >= 10)
		val = 'A' + ((num%16) - 10);
	else
		val = (num%16)+'0';
	printf("%c", val);
	if ((iterationCount) % 2 == 0)
		printf(" ");
}
void printHex(unsigned int num) {
	int sigFigs = (log(num)/log(16)) + 1;
	for (int i = 0; i < 32 - sigFigs; i++) {
		printf("0");
		if ((i + 1) % 2 == 0)
			printf(" ");
	}
	conversionHex(num, (sizeof(num) * 8));
}


//wrapper function
void conversionToHexAndBin(const int n) {
	printBin(n);
	printf("\n");
	printHex(n);
}

//another unecessary wrapper function
void conversion(int n) {
	conversionToHexAndBin(n);
}







char* reverseString(char* originalString, char* reversedString) {
	if (*(reversedString)=='\0'|| *(reversedString) == -52) {
		*(reversedString) = '\0';
		return originalString;
	}

	originalString=reverseString(&(*originalString), &(*reversedString) + 1);
	
	if (&(*reversedString) <= &(*originalString)) {
		return originalString;
	}
	char temp = *reversedString;
	*reversedString = *originalString;
	*originalString = temp;
	return (char*)( & (*originalString) + 1);

	
	
	
}
void stringReverse(char* sourceStr) {
	reverseString(sourceStr, sourceStr);
	printf("%s",sourceStr);
}


unsigned long long int dynamicFibonnaci(int n) {
	
	static unsigned long long int f[92] = {0,1};// first two numbers are 0 and 1

	if (n <= 1)
		return f[n];
	else
		dynamicFibonnaci(n - 1);
	return f[n]=f[n - 1] + f[n-2];
}




 char* nestedGroupingSymbols(char* array, char expectedCharacter) {
	while (*array != '\n' &&*array != '\0' &&*array != -52) {
		
		switch (*array) {
		case '(':array=nestedGroupingSymbols(array+1, ')');
			break;
		case '{':array=nestedGroupingSymbols(array+1, '}');
			break;
		case ')':case '}':  return (*array == expectedCharacter) ? array : NULL;
		}
		if (array == NULL)
			return NULL;
		array++;
	}
	return (*array == expectedCharacter) ? array : NULL;
}





void recursionSwitch() {
	char ch;
	printf("Enter project number: ");
	int num = getNum();
	bool found = true;

	switch (num) {
	case 0:testrec();
		break;
	case 1:
	{
		printf("base: ");
		int base = getNum();
		printf("exponent: ");
		int power = getNum();
		printf("%d", baseExp(base, power));
	}
	break;
	case 2: {
		printf("Print from number: ");
		int from = getNum();
		prtn20(from);
	}
		  break;
	case 3: {
		printf("Print upto number: ");
		int to = getNum();
		prt02n(to);
	}
		  break;
	case 4: {
		printf("Enter number to calculate number of digits for: ");
		int num = getNum();
		printf("%d has %d digits", num, countDigits(num));
	}
		  break;
	case 5: {
		printf("Enter number 1 to find gcd for: ");
		int num1 = getNum();
		printf("Enter number 2 to find gcd for: ");
		int num2 = getNum();
		printf("gcd of %d and %d is %d", num1, num2, gcdrecursive(num1, num2));
	}
		  break;
	case 6: {
		printf("Enter largest number to add in sum: ");
		int num = getNum();
		printf("the sum of 1-%d is %d", num, sum12n(num));
	}
		  break;
	case 7: {
		printf("Enter base (can be negative): ");
		int num1 = getNum();
		printf("Enter exponent (can be negative): ");
		int num2 = getNum();
		printf("%d", allintexp(num1, num2));
	}
		  break;
	case 8: {
		printf("Enter number of hashes: ");
		int num = getNum();
		printhashes(num);
	}
	case 9: {
		printf("Enter number of hashes: ");
		int num = getNum();
		printhashesBackwards(num);
	}
	case 10: {
		int arr[] = { 3,2,3,4,5,6,7,8,9, };
		int smallest = findSmallest(arr, (sizeof(arr) / sizeof(int)));
		printf("%d", smallest);
	}
	case 11: {
		int arr[] = { 1,2,3,4,5,6,7,8,9, };
		int sum = findSum(arr, (sizeof(arr) / sizeof(int)));
		printf("%d", sum);
	}
	case 12: {
		char arr[] = { "nurses run" };
		bool palindrome = ispalindrome(arr);
		printf("%d", palindrome);
	}
		   break;
	case 13: {
		printf("Enter nummber for Binary and Hex conversion: ");
		int num = (int)getNum();
		conversion(num);
	}
		   break;
	case 14: {
		   printf("Enter String 1: ");
		   char str1[32];
		   int i = 0;
		   while ((ch = getchar()) != '\n') {
			   str1[i] = ch;
			   i++;
		   }
		   stringReverse(&str1[0]);
	}
			break;
	case 15: {
		printf("Enter number of Fibonnaci terms: ");
		printf("%llu", dynamicFibonnaci((int)(getNum()-1.0)));
	}
		   break;
	case 16: {
		printf("Enter phrase: ");
		char phrase[901] = {};
		int i = 0;
		while ((ch = getchar()) != '\n') {
			phrase[i] = ch;
			i++;
			if (i == (sizeof(phrase)/sizeof(char))-1) {
				break;
			}
		}
		phrase[(sizeof(phrase) / sizeof(char)) - 1] = '\n';
		
		printf("%s", nestedGroupingSymbols(&phrase[0], NULL) == NULL?"false":"true");
	}
		   break;
	default:printf("Project number not found\nPlease try again\n\n");
			recursionSwitch();
			break;
	}

}
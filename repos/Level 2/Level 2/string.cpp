#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "funcs.h"

#pragma warning(disable:4996;disable:4224;disable:4267;disable:6385;disable:6387;disable:4018)


void getNum_w_argument(float* num) {
	char ch;
	int floating_nums = 0;
	while ((ch = getchar()) != '\n' && ch != '.') {
		*num = (*num * 10) + (ch - '0');
	}
	if (ch == '.') {
		while ((ch = getchar()) != '\n' && ch != '.') {
			*num = (*num * 10) + (ch - '0');
			floating_nums++;
		}
		for (int i = 0; i < floating_nums; i++) {
			*num /= 10;
		}
	}
}

//part 1
void whatDoesDo() {

	char s[] = "Hsjodi", * p;

	for (p = s; *p; p++)
		--* p;
	puts(s);
	//return 0;
	//prints Grinch
}

void f(char* s, char* t)
{
	char* p1, * p2;

	for (p1 = s; *p1; p1++) {
		for (p2 = t; *p2; p2++)
			if (*p1 == *p2) break;
		if (*p2 == '\0') break;
	}
	//return p1 - s;


	//a returns 0
	//b returns 1
	//c f returns the first character in s which is also in t
}

void remove_filename(char* url) {

	char* p = url;
	/*while (*url) {
		if (*url == '/')
			p = url;
		url++;
	}
	*p = '\0';*/
	p=(char*)strrchr(url, '/');
	*p = '\0';
}

void small_and_large_word() {
	const int word_size = 21;
	char word[word_size] = { 0 };
	char smallest_word[word_size] = { 0 };
	char largest_word[word_size] = { 0 };
	int charCount = 0;
	char ch;
	int wordCount = 0;

	do {
		charCount = 0;
		printf("Enter Word: ");
		while ((ch = getchar()) != '\n' && charCount < word_size) {
			word[charCount] = ch;
			charCount++;
		}
		getString(word, word_size-2);
		word[word_size-1] = '\0';
		if (wordCount == 0) {
			strncpy(smallest_word, word, word_size);
			strncpy(largest_word, word, word_size);
		}
		else {
			if (memcmp(word, smallest_word, word_size) < 0)
				strncpy(smallest_word, word, word_size);
			else if (memcmp(word, largest_word, word_size) > 0)
				strncpy(largest_word, word, word_size);
		}
		wordCount++;
	} while (charCount != 4);

	printf("Smallest Word: %s\n Largest Word: %s", smallest_word, largest_word);
}

int read_line(char str[], int n) {

	int ch, i = 0;

	while ((ch = getchar()) != '\n')
		if (i < n)
			str[i++] = ch;
	str[i] = '\0';
	return i;
}

void remindCImprove() {
	const int letters_per_reminder=60;
	char reminders[50][letters_per_reminder];
	char day_str[22], msg_str[letters_per_reminder];
	float month = 0, day = 0, hour = 0, minute = 0;
	int i, j, num_remind = 0;
	

	for (;;) {
		if (num_remind == 50) {
			printf("-- No space left --\n");
			break;
		}
		printf("Enter reminder: \'mm/dd hh:mm message\': ");
		getNum_w_argument(&month); getNum_w_argument(&day);
		if (day == 0 || month == 0)
			break;
		if (day < 0 || day > 31) {
			printf("-- Day out of range 0-31; try again --\n");
		}
		getNum_w_argument(&hour); getNum_w_argument(&minute);
		sprintf(day_str, "%02d\t%02d\t%02d:%02d ", (int)month, (int)day, (int)hour, (int)minute);
		read_line(msg_str, letters_per_reminder);

		//compares strings to find slot to put reminder in
		for (i = 0; i < num_remind; i++)
			if (strncmp(day_str, reminders[i],22) < 0)
				break;

		for (j = num_remind; j > i; j--)
			strncpy(reminders[j], reminders[j - 1],22);

		strcpy(reminders[i], day_str);
		//strcat(reminders[i], msg_str);

		num_remind++;
	}

	printf("\nMonth\tDay\tTime\tReminder\n");
	for (i = 0; i < num_remind; i++)
		printf(" %s\n", reminders[i]);
}

//use in different file with #include <stdlib.h>

void sum(int argc, char* argv[]) {

	int i, c;
	int sum = 0;
	char* ch;
	int nums[4] = { 0 };


	for (c = 1; c < argc; c++) {

		ch = argv[c];
		nums[c - 1] = atoi(argv[c]);

	}
	for (i = 0; i < c - 1; i++) {
		sum += nums[i];
	}
	printf("Total: %d\n", sum);
}

void moneyAverage() {
	char valuePrint[4][20] = { 0 };
	int ADC = 0;
	float num = 0.0;
	char ch;
	float sum = 0.0;

	//number of values (max 4)
	for (int l = 0; l < (sizeof(valuePrint) / sizeof(valuePrint[0])); l++) {
		num = 0;
		printf("Enter money amount: ");
		while ((ch = getchar()) != '.') {
			num = (num * 10) + (ch - '0');
		}
		ADC = 0;
		while ((ch = getchar()) != '\n') {
			num = (num * 10) + (ch - '0');
			ADC += 1;
		}
		for (int i = 0; i < ADC; i++) {
			num /= 10;
		}
		sprintf(valuePrint[l], "$%.2f\0", num);
		sum += num;
	}
	sprintf(valuePrint[3], "$%.2f\n", sum);
	printf("The average of %s, %s, and %s = %s", valuePrint[0], valuePrint[1], valuePrint[2], valuePrint[3]);

}

void findV_findC() {
	char ch;
	char upperCh;
	int times[26] = { 0 };
	int vowelCount = 0;
	int consonantCount = 0;

	printf("Enter sentence: ");
	while ((ch = getchar()) != '\n') {
		if (isalpha(ch)) {
			upperCh = toupper(ch);
			switch (upperCh) {
				case 'A': case 'E': case 'I': case 'O': case 'U':
					vowelCount++;
					break;
				default: consonantCount++;
					break;
			}
		}
	}
	printf("Vowel Count: %d\nConsonant Count: %d", vowelCount, consonantCount);
}

void largest_count() {
	char largest = 'A';
	char ch;
	int arr[26] = {  };
	for (int i = 0; i < sizeof(arr)/sizeof(int); i++) {
		arr[i] = 0;
	}

	printf("Enter letter combination: ");

	while ((ch = getchar()) != '\n') {
		if (isalpha(ch)) {
			ch = toupper(ch);
			arr[ch - 'A'] += 1;
		}
	}

	for (char i = 'A'; i <= 'Z'; i++) {
		if (arr[i - 'A'] > arr[largest - 'A'])
			largest = i;
	}

	printf("The letter with the most occurences is %c with %d occurences. ", largest, arr[largest - 'A']);
}

void oppositeCapitalization() {
	int size = 100;
	char* sentence = (char*)malloc(size * sizeof(char));
	char* p = sentence;
	memset(sentence, '\0', size);
	char ch;
	int count = 0;


	if (sentence == NULL) {
		printf("Memory not allocated (string.cpp , oppositeCapitalization) (time 1)\n");
		free(sentence);
		exit(139);
	}

	printf("Enter a sentence: ");

	while ((ch = getchar()) != '\n') {
		if (count / size == 1) {
			sentence = (char*)realloc(sentence, size * sizeof(char));
			if (sentence == NULL) {
				printf("Memory not allocated (string.cpp, oppositeCapitalization) (time 2)\n");
				exit(139);
			}
			size *= 2;
		}
		if (isalpha(ch)) {
			if (ch >= 'a' && ch <= 'z')
				ch = toupper(ch);
			else
				ch = tolower(ch);
		}
		*sentence = ch;
		sentence++;
		count++;

	}
	*sentence = '\0';

	printf("%s", p);
}






//Part 2



//tested with wood, fruit, cargo
void findOccurences() {
	char sentence[100] = "How much fruit would a fruitchuck chuck if a fruitchuck could chuck fruit?";
	char word[50] = "cargo";
	int j = strlen(word);
	printf("Found '%s' at: \n", word);

	for (int i = strlen(sentence) - j; i > 0; i--) {
		if (strncmp(word, &sentence[i], j) == 0)
			printf("0x%p, %d\n", &sentence[i], i);
	}
}

//tested with wood, hello, and cargo
void findLastOccurence(char *sentence,char*substr) {
	char *p = &sentence[strlen(sentence)];
	int times = 0;
	int i = strlen(sentence);
	int j = strlen(substr);
	while (strncmp(p, substr, j) != 0 && strstr(sentence, substr) != NULL) {
		p--;
		times++;
	}
	printf("Last occurence of %s found at 0x%p", substr, &sentence[i-times]);
}

//tested with Benjamin, Al, and Karter
void replaceString() {
	char oldarr[] = { "Farmer John lives in Johnstown next to Next to Johnny Highway" };
	char newarr[200] = { 0 };
	char word1[] = { "Farmer" };
	char word2[] = { "Karter" };
	int lengthS, lengthW, lengthZ, j, i, length_dif = 0, temp = 0, times = 0;
	lengthS = strlen(oldarr);
	lengthW = strlen(word1);
	lengthZ = strlen(word2);
	
	length_dif = lengthZ - lengthW;
	for (i = 0; i < lengthS; i++) {
		if (strncmp(word1, &oldarr[i], lengthW) == 0) {
			for (j = i; j < lengthZ+i; j++) {
				newarr[temp] = word2[j - i];
				temp++;
			}
			times += 1;
			temp = i+(lengthZ*times);
			if (times > 1)
				temp -= 4*(times-1);
			i += lengthW-1;
			
		}
		else {
			newarr[temp] = oldarr[i];
			temp++;
		}
	}
	newarr[temp] = '\0';
	printf("%s", newarr);
}

//tested with moo, crop and pear
void removeOccurences() {
	char arr[] = { "Farmer John loves momomommmmooooooooooo comomomomooooow Bessie." };
	char word[] = { "moo" };
	int lengthS, lengthW;
	lengthS = strlen(arr);
	lengthW = strlen(word);
	printf("Initial String = %s\n", arr);
	for (unsigned int i = 0; i < lengthS; i++) {
		if (memcmp(&arr[i], word,lengthW) == 0) {
			for (int j = i; j < (lengthS - lengthW); j++) {
				//replace found word with everything else after it
				arr[j] = arr[j + lengthW];
				arr[j + lengthW]='\0';
			}
			lengthS -= lengthW;
			i -= lengthW;
			printf("New String = %s\n", arr);
		}
	}
	printf("Final String = %s", arr);
}
		
//tested with 1234 (1234), 12f4 (failed), NULL (failed)
bool newatoi(char* str, int* output) {
	int finalint = 0;

	while (*str != '\0') {
		if (*str >= '0' && *str <= '9') {
			finalint = (finalint * 10) + (*str - '0');
		}
		else {
			break;
		}
		 str++;
	}
	if (*str == '\0') {
		*output = finalint;
		return true;
	}
	return false;
}

void stringSwitch() {
	int num = 0;
	char ch;

	char l[5] = { "abcd" };
	char z[5] = { "babc" };
	char p[100] = { "knking.com/hello/thisisahome" };

	printf("Enter Project Number: ");

	while ((ch = getchar()) != '\n') {
		num = (num * 10) + (ch - '0');
	}
	switch (num) {
	case 1:	whatDoesDo();
		break;
	case 2:f(l, z);
		break;
	case 3:remove_filename(p);
		break;
	case 4: small_and_large_word();
		break;
	case 5: remindCImprove();
		break;
	case 6://sum();
		break;
	case 7:moneyAverage();
		break;
	case 8:findV_findC();
		break;
	case 9:largest_count();
		break;
	case 10: oppositeCapitalization();
		break;
	case 11: findOccurences();
		break;
	case 12: {
		char arr[]="fdsuifhellohaiufhduifhhello";
		char arr1[] = "hello";
		findLastOccurence(arr, arr1);
	}
		break;
	case 13:replaceString();
		break;
	case 14: removeOccurences();
		break;
	case 15: {
			char ch;
			char arr[50] = { 0 };
			int times = 0;
			int output;
			bool func_status;
			printf("Enter string: ");
			while ((ch = getchar()) != '\n') {
				arr[times] = ch;
				times++;
			}
			func_status=newatoi(arr, &output);
			if (func_status == true) {
				printf("\n%d", output);
			}
		}
		   break;
	}
}




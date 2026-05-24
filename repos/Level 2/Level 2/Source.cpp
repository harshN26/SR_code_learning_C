#include <stdio.h>

#include "arrayPacket.h"
#include "pointers.h"
#include "pointerPacket.h"
#include "string.h"
#include "pointerTest.h"
#include "bitwise.h"
#include "recursion.h"
#include "subArray.h"
#include "sortingAndSearching.h"
#include "fileIO.h"

#include "funcs.h"

int main(int argc, char* argv[]) {
	char ch;
	int sectionNumber=0;
	printf("Enter number of section: ");
	while ((ch = getchar()) != '\n'){
		sectionNumber = (sectionNumber * 10) + (ch - '0');
	}
	switch (sectionNumber) {
		case 1: arraySwitch();
			break;
		case 2:pointerSwitch();
			break;
		case 3:pointerPacketSwitch();
			break;
		case 4:pointerTestSwitch();
			break;
		case 5:stringSwitch();
			break;
		case 6:bitSwitch();
			break;
		case 7:recursionSwitch();
			break;
		case 8:subArraySwitch();
			break;
		case 9:sortingAndSearchingSwitch();
			break;
		case 10:fileIOSwitch();
			break;
		default: printf("Section number not found\nPlease try again\n\n");
			main(argc, argv);
	}
	return 0;
}
#include <stdio.h>
#include <Bits.h>
#include "funcs.h"
#pragma warning (disable: 4244; disable: 4476)
/*
int add1(int x) {
	-(&(x)
}*/


void testbit() {
	printf("Test successful");
}

#define MK_COLOR(blue,green,red) blue<<16|green<<8|red
#define GET_RED(color) color & 0x0000ff
#define GET_GREEN(color) color & 0x00ff00
#define GET_BLUE(color) color & 0xff0000

void compGraphics() {
	long color = MK_COLOR( 0x45,0xA4,0xFF);
}
void compGraphics1() {
	long color = MK_COLOR(0x50, 0x50, 0x51);
	unsigned char red = GET_RED(color);
	unsigned char green = GET_GREEN(color);
	unsigned char blue = GET_BLUE(color);
	printf("values found");
}

void swap(unsigned short *i) {
	unsigned char Low = *i & 0x00FF;
	*i >>= 8;
	unsigned char Hi = *i & 0x00FF;
	
	*i = Low;
	*i <<= 8;
	*i |= Hi;
}

#define SHIFT_BIT 1
#define CTRL_BIT 2
#define ALT_BIT 4

void not_set() {
	int keyCode = 0;
	if ((keyCode & (SHIFT_BIT && CTRL_BIT && ALT_BIT))==0) {
		printf("No modifier keys pressed\n");
	}
}

unsigned short create_short(unsigned char high_byte, unsigned char low_byte) {
	return high_byte << 8 | low_byte;
	//done in class (w. Peter)
}

void if_n_Unsinged() {
	//n &= n - 1;
	// subtracts 2 to the power 0 to 2 to the power of the lowest set bit 
	//(in bit representation)
	;
}

int count_ones(unsigned char ch) {
	int count = 0;
	while (ch!=0) {

		ch = ch & (bitSubtr(ch, 1));
			/* the line below works because 
			reversing all bits turns the value into -1 minus the value of count
			reversing the value again will increase the value by 1 */
			count = -(~count);
		
	}
	return count;
}

void bitSwitch() {
	char ch;
	unsigned char num=0;
	printf("Enter project number: ");
	while ((ch = getchar()) != '\n') {
		num = bitMul(num, 10);
		num = bitSum(num, bitSubtr(ch, '0'));
	}

	switch (num) {
		case 0:testbit();
			break;
		case 1:compGraphics();
			break;
		case 2://compGraphics1();
			break;
		case 3:
		{
			unsigned short num = 0x34FE;
			swap(&num);
			printf("%x", num);
		}
			break;
		case 4: not_set();
			break;
		case 5: {unsigned short w = create_short('E', 'F');
			printf("%c", w); }
			break;
		case 6:if_n_Unsinged();
			break;
		case 7: 
		{
			unsigned char character=10;
			character=count_ones(character);
			printf("%d", character);
		}
			break;
		case 8:printf("Sum of 1 and 2 is %d", bitSum(1, 2));
			break;
		case 9: 
		{
			int num = bitSubtr(7, 4);
			printf("The difference between 7 and 4 is %d", num);
			break;
		}
		case 10:printf("3*4 is %d", bitMul(3,4));
			break;
		case 11:printf("719/25=%d", bitDiv(719,25));
			break;
		case 12:printf("6%4=%d", bitMod(6, 4));
			break;
			
	}
}
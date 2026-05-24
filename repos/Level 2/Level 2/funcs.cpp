#include <stdio.h>
#pragma warning(disable:4244)
float getNum() {
	float num = 0;
	char ch;
	int floating_nums = 0;
	bool neg = false;
	if ((ch = getchar()) == '-') {
		neg = true;
	}
	if (!neg) {
		do {
			num = (num * 10) + (ch - '0');
		} while ((ch = getchar()) != '\n' && ch != '.');
	}
	else {
		while ((ch = getchar()) != '\n' && ch != '.') {
			num = (num * 10) + (ch - '0');
		} 
	}
	if (ch == '.') {
		while ((ch = getchar()) != '\n' && ch != '.') {
			num = (num * 10) + (ch - '0');
			floating_nums++;
		}
		for (int i = 0; i < floating_nums; i++) {
			num /= 10;
		}
	}
	if (neg == true) {
		num *= -1;
	}
	return num;
}

int getString(char *str,int max_chars) {
	char ch;
	int repetitions = 0;
	while ((ch = getchar()) != '\n'&&repetitions<max_chars) {
		*str = ch;
		str++;
		repetitions++;
	}
	return repetitions;
}

int bitSum(int val1, int val2) {
	int carry = 0;
	while (val2 != 0){
		carry = val1 & val2;
		val1 ^= val2;
		val2 = carry << 1;
	}
	return val1;
}

//val1 minus val2
int bitSubtr(int val1/*larger value*/, int val2) {
	int carry = 0;
	while (val2 != 0) {
		carry = ~(val1) & val2;
		val1 ^= val2;
		val2 = carry << 1;
	}
	return val1;
}

int bitMul(int val1, int val2) {
	int result = 0;
	while (val2 > 0) {
		if (val2 & 1) 
			result=bitSum(result,val1);
		
		val1 <<= 1;
		val2 >>= 1;
	}
	return result;
}

int bitDiv(int num1, int num2) {
	int store = num2;
	int count = 0;
	int output = 0;
	while ((num2<<1)<=num1){
		while ((store << 1) <= num1) {
			store <<= 1;
			count=-(~count);
		}
		num1 = bitSubtr(num1, store);
		store = num2;
		output = bitSum(output, 2 << (bitSubtr(count,1)));
		count = 0;
	}
	
	if (num1 >= store && num1 < store<<1) {
		output = -(~output);
		num1 =bitSubtr(num1, num2);
	}
	return output;
}

int bitMod(int num1, int num2) {
	int store = num2;
	int count = 0;
	int power = 0;
	while ((num2 << 1) <= num1) {
		while ((store << 1) <= num1) {
			store <<= 1;
			count = -(~count);
		}
		num1 = bitSubtr(num1, store);
		store = num2;
		power = bitSum(power, 2 << (bitSubtr(count, 1)));
		count = 0;
	}

	if (num1 >= store && num1 < store << 1) {
		power = -(~power);
		num1 = bitSubtr(num1, num2);
	}
	return num1;
}


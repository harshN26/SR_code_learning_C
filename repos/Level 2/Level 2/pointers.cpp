#include <stdio.h>

void aliasForI() {
	printf("a : *p\n	");
}

void legalAssignment() {
	printf("i: *p=*q; b: *p=&i;\n");
}

void avg_sum(double a[], int n, double* avg, double* sum) {
	int i;
	*sum = 0;
	for (i = 0; i < n; i++) {
		*sum += a[i];
	}
	*avg = *sum / n;
}


void swap(int* p, int* q) {
	int i;
	int j;
	i = *p;
	j = *q;
	*p = j;
	*q = i;
}

void swap_1() {
	int q = 0;
	int s = 1000;
	printf("%d, %d\n", q, s);
	swap(&q, &s);
	printf("%d, %d", q, s);
}

void avg_sum_fix() {
	double values[100] = { 0 };
	double sum_t = 0, avg_t = 0;
	char ch;
	int d_num = 0;
	int n = 0;
	printf("Enter number of values (less than 100): ");
	while ((ch = getchar()) != '\n') {
		n = (n * 10) + (ch - '0');
	}
	for (int i = 0; i < n; i++) {
		printf("Enter value: ");
		while ((ch = getchar()) != '.' && ch != '\n') {
			values[i] = (values[i] * 10) + (ch - '0');
		}
		if (ch == '.') {
			while ((ch = getchar()) != '\n') {
				d_num += 1;
				values[i] = (values[i] * 10) + (ch - '0');
			}
		}
		while (d_num != 0) {
			values[i] /= 10;
			d_num -= 1;
		}

	}
	avg_sum(values, n, &avg_t, &sum_t);
	printf("average: %f\nsum: %f", avg_t, sum_t);
}

void timeSplit(long total_seconds, int* hours, int* minutes, int* seconds) {
	int m_buffer;
	int s_buffer;
	//find hours
	m_buffer = total_seconds % 3600;
	total_seconds -= m_buffer;
	*hours = total_seconds / 3600;
	//find minutes
	s_buffer = m_buffer % 60;
	m_buffer -= s_buffer;
	*minutes = m_buffer / 60;
	*seconds = s_buffer;
}

void split_time() {
	char ch;
	long t_seconds = 0;
	int hours;
	int minutes;
	int seconds;
	printf("Enter time in seconds (less that 86400): ");
	while ((ch = getchar()) != '\n') {
		t_seconds = (t_seconds * 10) + (ch - '0');
	}
	timeSplit(t_seconds, &hours, &minutes, &seconds);
	if (hours >= 24) {
		hours -= 24;
	}
	printf("%d:%d:%d", hours, minutes, seconds);
}

void get_two_largest(unsigned long long int arr[10], unsigned long long int* first_largest, unsigned long long int* second_largest) {

	for (int i = 0; i < 10; i++) {
		if (arr[i] > *first_largest) {
			*first_largest = arr[i];
		}
		else if (arr[i] > *second_largest) {
			*second_largest = arr[i];
		}
	}
}

void two_largest() {
	unsigned long long int largest = 0;
	unsigned long long int second_largest = 0;
	char ch;
	unsigned long long int  arr[10] = { 0 };
	for (int i = 0; i < 10; i++) {
		printf("Enter a digit: ");
		while ((ch = getchar()) != '\n') {
			arr[i] = (arr[i] * 10) + (ch - '0');
		}
	}
	get_two_largest(arr, &largest, &second_largest);
	printf("%llu                      %llu", largest, second_largest);
}

void date_split() {
	int days = 0; char ch; int months;
	printf("Enter number of days: ");
	while ((ch = getchar()) != '\n') {
		days = (days * 10) + (ch - '0');
	}
	months = days / 30;
	days %= 30;
	printf("Months = %d\tDays = %d", months, days);

}

void getlargest() {
	char ch;
	unsigned long long int arr[10] = { 0 };
	unsigned long long int first_largest = 0;

	for (int i = 0; i < 10; i++) {
		printf("Enter a digit: ");
		while ((ch = getchar()) != '\n') {
			arr[i] = (arr[i] * 10) + (ch - '0');
		}
		if (arr[i] > first_largest) {
			first_largest = arr[i];
		}
	}
	printf("Largest digit: %llu", first_largest);
}

void pointerSwitch() {
	char ch;
	int num = 0;
	printf("Enter project number: ");
	while ((ch = getchar()) != '\n') {
		num = (num * 10) + (ch - '0');
	}
	switch (num) {
	case 1: aliasForI();
		break;
	case 2: legalAssignment();
		break;
	case 3: avg_sum_fix();
		break;
	case 4: swap_1();
		break;
	case 5: split_time();
		break;
	case 6: two_largest();
		break;
	case 7:getlargest();
		break;
	default:
		printf("Project number not found\nPlease try again\n\n");
		pointerSwitch();
	}
}

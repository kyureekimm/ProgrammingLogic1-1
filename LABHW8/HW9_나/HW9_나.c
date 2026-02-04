#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, j, add, num1, num2;

	num1 = 1;
	for (i = 1; i <= 6; i++) {
		num2 = num1 + 4;
		add = num1 * 5 + 10;
		printf("%d - %d까지 합 = %d\n", num1, num2, add);
		num1 = num1 + 5;
	}
}

int main(void) //이게 맞음
{
	int i, sum;
	
	sum = 0;
	for (i = 1; i <= 30; i++) {
		sum += i;
		if (i % 5 == 0) {
			printf("%d - %d까지 합 = %d\n", i - 4, i, sum);
			sum = 0;
		}
	}
}
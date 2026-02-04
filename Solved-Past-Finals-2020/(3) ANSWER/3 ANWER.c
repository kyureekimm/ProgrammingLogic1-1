#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n;

	scanf("%d", &n);
	n *= 3;

	printf("%d\n", cal_odd_digit(n));
	return 0;
}

int cal_odd_digit(int num)
{
	int save, sum = 0;
	while (num > 0) {
		save = num % 10;
		if (save % 2 != 0)
			sum += save;
		num /= 10;
	}
	return sum;
}
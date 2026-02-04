#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int sumMtoN(int m, int n);
int main(void)
{
	printf("%d부터 %d까지의 합은 %d\n", 2, 5, sumMtoN(2, 5));
	printf("%d부터 %d까지의 합은 %d\n", 3, 7, sumMtoN(3, 7));
	printf("%d부터 %d까지의 합은 %d\n", 2, 10, sumMtoN(2, 10));
}

int sumMtoN(int m, int n)
{
	int i, sum = 0;
	for (i = m; i <= n; i++)
		sum += i;
	return sum;
}
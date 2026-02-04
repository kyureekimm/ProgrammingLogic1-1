#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void printSumMToN(int a, int b);
int main(void)
{
	int m, n;

	printf("Enter two numbers: ");
	scanf("%d %d", &m, &n);
	printSumMToN(m, n);

	return 0;
}

void printSumMToN(int a, int b)
{
	int i, sum = 0;

	for (i = a; i <= b; i++)
		sum += i;
	printf("%d ~ %dÀÇ ÇÕ: %d", a, b, sum);

	return;
}
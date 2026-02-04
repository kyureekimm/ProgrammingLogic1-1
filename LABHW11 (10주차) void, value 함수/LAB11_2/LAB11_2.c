#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int pow(int x, int y);
int main(void)
{
	int x, y;

	printf("Enter the number: ");
	scanf("%d", &x);
	printf("Enter the number: ");
	scanf("%d", &y);

	printf("%d ^ %d == %d", x, y, pow(x, y));
}

int pow(int x, int y)
{
	int i, result = 1;
	for (i = 1; i <= y; i++)
		result *= x;
	return result;
}
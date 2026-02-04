#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int pow(int a, int b);
int main()
{
	int i;
	
	for (i = 0; i <= 10; i++) 
		printf("%d ^ %d == %d\n", 5, i, pow(5, i));
}

int pow(int x, int y)
{
	int i, result = 1;
	for (i = 1; i <= y; i++)
		result *= x;

	return result;
}
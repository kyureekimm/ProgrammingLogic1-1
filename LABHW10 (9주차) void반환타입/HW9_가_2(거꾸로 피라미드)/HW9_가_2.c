#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int i, j, num;

	printf("Enter a number: ");
	scanf("%d", &num);

	for (i = 0; i < num; i++) {
		for (j = 0; j < i; j++)
			printf(" ");
		for (j = num - i * 2; j > 0; j--)
			printf("*");
		printf("\n");
	}
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int num, i, j;

	printf("Enter a number: ");
	scanf("%d", &num);

	for (i = 0; i < num; i++) {
		for (j = 0; j < i; j++)
			printf(" ");
		for (j = num - i; j > 0; j--)
			printf("*");
		printf("\n");
	}
	
}
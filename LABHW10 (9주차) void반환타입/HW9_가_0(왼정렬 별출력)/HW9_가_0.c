#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int num, i, j;

	printf("Enter a number: ");
	scanf("%d", &num);

	for (i = 0; i < num; i++) {
		for (j = num - i; j > 0; j--)
			printf("*");
		printf("\n");
	}
}

/*
	for (i = num; i >= 1; i--) {
		for (j = 1; j <= i; j++)
			printf("*");
		printf("\n");
	}
	*/

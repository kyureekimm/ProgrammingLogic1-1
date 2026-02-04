#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, j;

	for (i = 1; i <= 9; i++) {
		for (j = 2; j <= 8; j += 2) {
			printf("%d * %d = %d\t", i, j, i * j);
		}
		printf("\n");
	}
}

int main(void)
{
	int i, j;

	for (i = 1; i <= 9; i++) {
		for (j = 1; j <= 4; j++)
			printf("%d * %d = %d\t", i, j * 2, i * j * 2);
		printf("\n");
	}
}
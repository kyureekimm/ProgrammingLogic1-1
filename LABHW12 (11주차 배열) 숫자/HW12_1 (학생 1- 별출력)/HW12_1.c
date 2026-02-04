#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int scores[20];
	int i, j, num;

	printf("Enter a number of scores(<= 20): ");
	scanf("%d", &num);

	for (i = 0; i < num; i++) {
		printf("Enter a score: ");
		scanf("%d", &scores[i]);
	}

	for (i = 0; i < num; i++) {
		printf("Student %2d: ", i + 1);

		for (j = 0; j < scores[i]; j++)
			printf("*");
		printf("\n");
	}
}
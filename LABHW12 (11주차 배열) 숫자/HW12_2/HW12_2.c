#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <stdio.h>
#include <time.h>
int main(void)
{
	int array[100];
	int num, i, total;

	printf("Enter the number of random numbers(<= 100): ");
	scanf("%d", &num);

	srand(time(NULL));
	total = 0;
	for (i = 0; i < num; i++) {
		array[i] = rand() % 100;
		total += array[i];
	}

	printf("난수의 평균은 %d\n", total / num);

	printf("발생된 난수는\n");
	for (i = 0; i < num; i++) {
		printf("%5d ", array[i]);
		if (i % 5 == 4)
			printf("\n");
	}
}
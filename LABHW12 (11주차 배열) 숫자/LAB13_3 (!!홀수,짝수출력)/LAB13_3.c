#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 10
int main(void)
{
	int num, i;
	int even[SIZE], odd[SIZE];
	int evenIndex = 0, oddIndex = 0;

	for (i = 0; i < SIZE; i++) {
		printf("Enter a number: ");
		scanf("%d", &num);

		if (num % 2 == 0)     
			even[evenIndex++] = num;  //충격 상상도못함
		else
			odd[oddIndex++] = num;
	}

	printf("\n홀수 출력:");
	for (i = 0; i < oddIndex; i++)
		printf("%d ", odd[i]);

	printf("\n짝수 출력:");
	for (i = 0; i < evenIndex; i++)
		printf("%d ", even[i]);
}
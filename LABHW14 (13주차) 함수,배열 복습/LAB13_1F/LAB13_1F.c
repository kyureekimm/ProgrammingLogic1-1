#define _CRT_SECURE_NO_WARNINGS
#define SIZE 5
#include <stdio.h>

void printArray(int a[], int size);
int equalArray(int a[], int b[], int size);

int main(void)
{
	int arrayA[SIZE] = { 1, 2, 3, 4, 1 };
	int arrayB[SIZE]; 
	int arrayC[SIZE]; // 1, 4, 3, 2, 1
	int i;

	for (i = 0; i < SIZE; i++) {
		arrayB[i] = arrayA[i];
		arrayC[SIZE - i - 1] = arrayB[i];
	}
	
	printf("arrayA: ");
	printArray(arrayA, SIZE);
	printf("arrayB: ");
	printArray(arrayB, SIZE);
	printf("arrayC: ");
	printArray(arrayC, SIZE);

	if (equalArray(arrayA, arrayB, SIZE)) 
		printf("ArrayA 와 arrayB 는 같다\n");
	else
		printf("ArrayA 와 arrayB 는 다르다\n");

	if (equalArray(arrayA, arrayC, SIZE))
		printf("ArrayA 와 arrayC 는 같다\n");
	else
		printf("ArrayA 와 arrayC 는 다르다\n");
}

void printArray(int a[], int size) 
{
	int i;

	for (i = 0; i < size; i++)  //i<SIZE 말고 i<size!!
		printf("%d ", a[i]);
	printf("\n");
	return;
}

int equalArray(int a[], int b[], int size)
{
	int i;
	for (i = 0; i < size; i++) 
		if (a[i] != b[i])
			return 0;
	return 1;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void generateData(int a0[], int size);
void printData(int a1[], int size);
int averageData(int a2[], int size);
int maxData(int a3[], int size);
int main(void)
{
	int data[10];
	int average;
	srand(time(NULL));

	generateData(data, 10);

	printf("엘리먼트들은 ");
	printData(data, 10);

	average = averageData(data, 10);
	printf("\n엘리먼트의 평균은 %d\n", average);

	printf("엘리먼트들 중 가장 큰수는 %d\n", maxData(data, 10));
}

void generateData(int a0[], int size)
{
	int i;
	for (i = 0; i < size; i++)
		a0[i] = rand() % 100;

	return;
}
void printData(int a1[], int size)  //다 a[]로 해도됨
{
	int i;
	for (i = 0; i < size; i++)
		printf("%d ", a1[i]);

	return;
}
int averageData(int a2[], int size)
{
	int i, sum = 0;
	for (i = 0; i < size; i++) 
		sum += a2[i];
	
	return (sum / size);
}
int maxData(int a3[], int size)
{
	int i, max = -1;
	for (i = 0; i < size; i++) 
		if (a3[i] > max)
			max = a3[i];

	return max;
}





//피보나치 수열 값을 출력하는 프로그램 : 1 1 2 3 5 8
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void printFibo(int n);
int main(void)
{
	int num, i;

	printf("몇개의 피보나치 수열값을 출력할까요? (3보다 큰 정수): ");
	scanf("%d", &num);

	for (i = 0; i < num; i++)
		printFibo(i);

	printf("\n");
}
void printFibo(int n) // (n+1)번째 값을 출력
{
	int past, present, future;
	int i;

	past = 1;  // n이 0,1 일때는 그냥 출력
	present = 1;
	future = 1;
	
		for (i = 1; i < n; i++) {
			future = past + present;
			past = present;
			present = future;
		}
		printf("%d ", future);
	
	

	return;
}
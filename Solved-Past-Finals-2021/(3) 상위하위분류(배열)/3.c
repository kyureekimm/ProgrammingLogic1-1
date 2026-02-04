/*
배열의 개수 n(<= 20)을 입력하고, 배열의 개수만큼 점수(들)를 입력받은 후
기준점수를 하나 입력받아
그 기준점수 미만의 점수들을 먼저 출력한 후
기준점수 이상의 점수들을 출력하는 프로그램을 작성하라.
점수들을 출력할 때 입력 받은 순서를 유지한다.

실행예:
입력)
10 <- 배열의 개수
2 9 3 8 4 7 5 6 1 10 <- 배열의 원소
5  <- 기준점수
출력)
2 3 4 1
9 8 7 5 6 10

-	출력할 때 숫자 사이에 공백을 1개씩 둔다
-	기준점수 미만의 점수들을 출력한 후에 줄을 바꾼 후
-   기준점수 이상의 점수들을 출력한다
*/
//쉬움
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n, i;
	int a[20];
	int focus;
	int small[20], big[20];
	int j, k;

	scanf("%d", &n);

	for (i = 0; i < n; i++)
		scanf("%d", &a[i]);

	scanf("%d", &focus);

	j = 0, k = 0;
	for (i = 0; i < n; i++) 
		if (a[i] < focus)
			small[j++] = a[i];
		else 
			big[k++] = a[i];
	
	for (i = 0; i < j; i++)
		printf("%d ", small[i]);
	printf("\n");
	for (i = 0; i < k; i++)
		printf("%d ", big[i]);
	printf("\n");

}
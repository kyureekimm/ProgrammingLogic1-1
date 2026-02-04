/*
-1이 나올 때까지 정수(2 이상의)를 반복적으로 읽어 정수가 소수인 경우 합을 계산하려 한다.

실행예1
2 3 4 5 6 7 8 9 -1 <- 입력
17 <- 출력: 2 + 3 + 5 + 7

실행예2
11 22 33 -1  <- 입력
11  <- 출력: 11만 소수

실행예3
-1  <- 입력
0  <- 출력
*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n;
	int total = 0;

	scanf("%d", &n);
	while (n != -1) {
		if (isPrime(n))
			total += n;
		scanf("%d", &n);
	}
	printf("%d", total);
}

int isPrime(int num)
{
	int i;
	for (i = 2; i < num; i++) 
		if (num % i == 0)
			return 0;
	return 1;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int num, i, prime;

	printf("Enter a number: ");
	scanf("%d", &num);

	prime = 1;
	for (i = 2; i < num; i++) {
		if (num % i == 0) {
			prime = 0;
			break;
		}
	}

	if (prime)
		printf("소수입니다.");
	else
		printf("소수가 아닙니다.");

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, num, prime;

	printf("Enter a number: ");
	scanf("%d", &num);

	prime = 1;
	for (i = 2; i <= num - 1; i++) {
		if (num % i == 0) {
			prime = 0;
			break;
		}
	}
	if (prime)   //=> prime == 1
		printf("소수이다\n");
	else
		printf("소수가 아니다\n");
}

int main(void) {
	int i, num;

	printf("Enter a number: ");

	for (i = 2; i <= num; i++)
		if (num % i == 0)
			break;

	if (i == num)
		printf("소수이다\n");
	else
		printf("소수가 아니다.\n");
}

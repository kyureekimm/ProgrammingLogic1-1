##define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int k, num, twotoK;

	printf("Enter a number: ");
	scanf("%d", &num);

	twotoK = 0;
	k = 1;
	while (k <= num) {
		k *= 2;
		twotoK++;
	}
	printf("%d", twotoK - 1);
}
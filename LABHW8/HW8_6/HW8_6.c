#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, n;
	long long fac;

	printf("Enter an number: ");
	scanf("%d", &n);

	fac = 1;
	for (i = 1; i <= n; i++) {
		fac *= i;
		printf("%d! = %lld\n", i, fac);
	}
}
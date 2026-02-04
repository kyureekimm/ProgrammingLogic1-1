#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, num, fac;

	printf("Enter a number(>=2): ");
	scanf("%d", &num);

	printf("%d! = ", num);

	fac = 1;
	for (i = num; i > 1; i--) {
		printf("%d * ", i);
		fac *= i;
	}
	printf("1 = %d\n", fac);
}
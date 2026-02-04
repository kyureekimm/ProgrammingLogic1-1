#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num, i;

	i = 0;
	scanf("%d", &num);
	do {
		num /= 10;
		i++;
	} while (num > 0);
	printf("%d\n", i);
}
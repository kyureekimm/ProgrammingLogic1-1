#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void) {
	int i, num, ones;

	printf("Enter a number: ");
	scanf("%d", &num);

	ones = 0;
	i = 1;
	while (i <= num)
	{
		ones = ones * 10  +1; // 1, 11, 111, 1111
		printf("%d\n", ones);
		i++;
	}
	return 0;
}
//¸ÂÀ½
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n;
	int i;
	int check, sum = 0;

	scanf("%d", &n);
	n = n * 3;
	while (n > 0) {
		check = n % 10;
		if (check % 2 != 0)
			sum += n;
		n /= 10;
	}
	printf("%d\n", sum);
}
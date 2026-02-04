//°ö¼À°úÁ¤
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n1, n2, mul;

	scanf("%d %d", &n1, &n2);

	mul = n1 * n2;

	while (n2 != 0) {
		printf("%d\n", n2 % 10 * n1);
		n2 /= 10;
	}
	printf("%d", mul);
	

}
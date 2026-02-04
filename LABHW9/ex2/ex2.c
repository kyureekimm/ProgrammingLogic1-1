#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n, m, product;

	printf("Enter two number; ");
	scanf("%d %d", &n, &m);

	product = 1;
	while (product <= m) { //감시조건
		printf("%d ", product);
		product *= n;
	}
}
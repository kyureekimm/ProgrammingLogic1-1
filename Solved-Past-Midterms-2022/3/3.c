//소수찾기
define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
int main(void)
{
	int n, i, j, prime, max;

	max = INT_MAX;

	scanf("%d", &n);

	for (i = n; i < max; i++) {
		prime = 1;
		for (j = 2; j < i; j++) {
			if (i % j == 0) {
				prime = 0;
				break;
			}
		}
		if (prime) {
			printf("%d", i);
			break;
		}
		
	}


	
}
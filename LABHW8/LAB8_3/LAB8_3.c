#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, n, integer, evenCount;

	printf("Enter the # of integers: ");
	scanf("%d", &n);

	evenCount = 0;
	for (i = 1; i <= n; i++) {
		printf("Enter an integer: ");
		scanf("%d", &integer); 
		if (integer % 2 == 0)
			evenCount++;
	}
	printf("The number of even numbers is %d\n", evenCount);
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num, i, sum, mul;

	printf("Enter a number: ");
	scanf("%d", &num);

	sum = 0;
	mul = 1;
	i = 1;
	while (i <= num)
	{
		sum += 3;
		mul *= 3;
		i++;

	}
	printf("3 을 %d 번 더한 값은 %d 이다\n", num, sum);
	printf("3 을 %d 번 더한 값은 %d 이다\n", num, mul);
	
	return 0;
}
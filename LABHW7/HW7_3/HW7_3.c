#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, num, factorial;

	printf("Enter a number: ");
	scanf("%d", &num);

	factorial = 1;
	i = 1;
	while (i <= num){
		factorial *= i;
		i++;
	}
	printf("%d 의 Factorial 값은 %d 이다.", num, factorial);

	return 0;
}
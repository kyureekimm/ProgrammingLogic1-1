#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	//256 미만의 수는 8자리수의 2진수로 표현 가능
	int binary[8], index;
	int num, i;

	printf("Enter 양수: ");
	scanf("%d", &num);

	index = 0;
	while (num > 0) {
		binary[index] = num % 2;
		num /= 2;
		index++;
	}

	for (i = 0; i < index; i++)
		printf("%d", binary[index - i - 1]);
	printf("\n");
}
/*
for (k = index - 1; k >= 0; k--) 
	printf("%d", binary[k]);
*/
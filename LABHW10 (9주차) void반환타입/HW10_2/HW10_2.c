#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void findNPrintBiggest(int a, int b, int c);
int main(void)
{
	int num1, num2, num3;

	printf("Enter three numbers: ");
	scanf("%d %d %d", &num1, &num2, &num3);

	findNPrintBiggest(num1, num2, num3);

	return 0;
}

void findNPrintBiggest(int a, int b, int c)
{
	int Big;

	if (a >= b)
		Big = a;
	else
		Big = b;

	if (Big < c)
		c = Big;

	printf("The Biggest number is %d.", Big);
	return;
}



















//이렇게도 할 수 있다구용
// if (a >= b)
//		big = a;
// else
//		big = b;
// 
// if (big < c)
//		c = big;

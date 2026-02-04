#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char op;
	int first, second, result;

	printf("Enter an operator: ");
	scanf("%c", &op);
	printf("Enter the first operand: ");
	scanf("%d", &first);
	printf("Enter the second operand: ");
	scanf("%d", &second);

	switch (op)
	{
		case '+':
			result = first + second;
			break;
		case '-':
			result = first - second;
			break;
		case '*':
			result = first * second;
			break;
		case '/':
			result = first / second;
			break;
	}
	printf("%d %c %d = %d\n", first, op, second, result);

	return 0;
}
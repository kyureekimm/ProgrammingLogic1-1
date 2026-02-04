#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void) {
	char op;
	int first, second, result, answer;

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
	printf("%d %c %d = ", first, op, second);
	scanf("%d", &answer);

	if (answer == result)
		printf("Right answer");
	else
		printf("wrong!\n%d is the right anwer\n", result);

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void)
{
	int num1, num2, answer,result, op1;
	char op2, ch;
	srand(time(NULL));

	do {
		num1 = rand() % 100;
		num2 = rand() % 100;
		op2 = rand() % 4;

		switch (op2) {
			case 0:
				op2 = '+';
				result = num1 + num2;
				break;
			case 1:
				op2 = '-';
				result = num1 - num2;
				break;
			case 2:
				op2 = '*';
				result = num1 * num2;
				break;
			case 3:
				op2 = '/';
				result = num1 / num2;
				break;
		}
		printf("%d %c %d = ", num1, op2, num2);
		scanf("%d", &answer);

		if (answer == result)
			printf("Your answer is right answer\n");
		else {
			printf("You answer is wrong.\n");
			printf("%d is the right answer\n", result);
		}

		while (getchar() != '\n');

		printf("Do you want to play again?<y/n>: ");
		scanf("%c", &ch);
		} while (ch == 'y');
}
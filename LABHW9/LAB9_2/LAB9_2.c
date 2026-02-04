#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void)
{
	int num1, num2, rightAnswer, answer; //correct -> rightAnswer
	char ch;

	srand(time(NULL));  // rand()사용전, 한번만
	do {
		num1 = rand() % 100;
		num2 = rand() % 100;
		rightAnswer = num1 + num2;

		printf("%d + %d = ", num1, num2);
		scanf("%d", &answer);

		if (answer == rightAnswer)
			printf("Your answer is right.\n");
		else {
			printf("Your answer is wrong.\n");
			printf("%d is the right answer\n", rightAnswer);
		}

		while (getchar() != '\n');

		printf("Do you want to play again?<y/n>: ");
		scanf("%c", &ch);
	} while (ch == 'y');
	return 0;
}
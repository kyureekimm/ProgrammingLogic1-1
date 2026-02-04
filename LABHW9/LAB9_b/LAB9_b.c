#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void)
{
	int yourAnswer, num1, num2;

	srand(time(NULL));
	num1 = rand() % 100;
	num2 = rand() % 100;

	printf("%d + %d = ", num1, num2);
	scanf("%d", &yourAnswer);

	if (yourAnswer == num1 + num2)
		printf("Your answer is right\n");
	else {
		printf("Your answer is wrong.\n");
		printf("%d is the right answer\n", num1 + num2);
	}
}//correct = num1 + num2;  <- ºÒÇÊ¿ä
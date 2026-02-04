#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int studentNum, total, score, bestScore;
	double average;

	bestScore = -2;
	studentNum = 0;
	total = 0;
	while (1) {
		printf("Enter a score(-1 for exit): ");
		scanf("%d", &score);

		if (score == -1)
			break;

		total += score;
		studentNum++;

		if (score > bestScore)
			bestScore = score;
	}
	average = (double) total / studentNum; 
	if (total > 0) {
		printf("You've entered %d students.\n", studentNum);
		printf("The total is %d\n", total);
		printf("The average is %.1lf\n", average);
		printf("The best score is %d\n", bestScore);
	}
	else {
		printf("You've entered 0 students.\n");
		printf("Ther is no data.\n");
	}
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int studentNum, total, score, bestScore;
	double average;
	
	printf("Enter a score(-1 for exit): ");
	scanf("%d", &score);

	total = 0;
	bestScore = -2;
	studentNum = 0;
	while (score != -1) {
		studentNum++;
		total += score;

		if (score > bestScore)
			bestScore = score;

		printf("Enter a score(-1 for exit): ");
		scanf("%d", &score);
	}
	average = (double) total / studentNum;
	 
	if (total > 0) {
		printf("You've entered %d students.\n", studentNum);
		printf("The total is %d\n", total);
		printf("The average is %.1lf\n", average);
		printf("The best score is %d\n", bestScore);
	}
	else {
		printf("You've entered %d students.\n", studentNum);
		printf("There is no data.\n");
	}
	

	

}
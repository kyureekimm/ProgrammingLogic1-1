#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int incomes[7];
	int i, total, best, bestIndex;
	double average;

	for (i = 0; i < 7; i++) {
		printf("Enter the income of day %d: ", i + 1);
		scanf("%d", &incomes[i]);
	}

	printf("---------------------------------------------\n");
	best = -1;
	for (i = 0; i < 7; i++) {
		if (incomes[i] > best) {
			best = incomes[i];
			bestIndex = i;
		}
	}
	printf("The best income: %d in day %d\n", best, bestIndex + 1);
	printf("---------------------------------------------\n");

	total = 0;
	for (i = 0; i < 7; i++) 
		total += incomes[i];
	average = (double) total / 7;

	printf("The total is %d\n", total);
	printf("The average is %.1f\n", average);

	printf("The good days and their incomes are\n");
	for (i = 0; i < 7; i++) {
		if (incomes[i] > average)
			printf("day %d: %d\n", i + 1, incomes[i]);
	}
}
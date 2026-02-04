#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, num, score, total;
	double average;

	printf("Enter a student number: ");
	scanf("%d", &num);

	average = 0;
	total = 0;
	i = 0;
	while (i < num)
	{
		printf("Enter a score: ");
		scanf("%d", &score);
		total += score;
		i++;
	}
	printf("The total is %d\n", total);

	average = (double)total / num;
	printf("The average is %.1f\n", average);

	return 0;
}
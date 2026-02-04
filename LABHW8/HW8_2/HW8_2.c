#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, num, score, max, min;

	printf("Enter the number of scores: ");
	scanf("%d", &num);

	max = -1;
	min = 1000;
	for (i = 0; i < num; i++) {
		printf("Enter a score: ");
		scanf("%d", &score);

		if (max < score) 
			max = score;
		if (min > score)
			min = score;
	}
	if (num == 0)
		printf("no data.\n");
	else {
		printf("The best score is %d\n", max);
		printf("The worst score is %d\n", min);
	}
}
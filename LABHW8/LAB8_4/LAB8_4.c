#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h> //이걸해야 INT_MIN 사용가능
int main(void)
{
	int score, i, max;
	
	max = INT_MIN;
	for (i = 1; i <= 5; i++) {
		printf("Enter a score: ");
		scanf("%d", &score);

		if (max < score)
			max = score;
	}
	printf("The best score is %d\n", max);
}
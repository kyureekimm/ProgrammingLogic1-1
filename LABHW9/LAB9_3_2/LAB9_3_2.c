#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int score, total; 

	total = 0;
	while (1) {
		printf("Enter a score(-1 for exit): ");
		scanf("%d", &score);
		if (score == -1)   //°¨½Ã°ª
			break;

		total += score;
	}
	printf("The total is %d.\n", total);
}
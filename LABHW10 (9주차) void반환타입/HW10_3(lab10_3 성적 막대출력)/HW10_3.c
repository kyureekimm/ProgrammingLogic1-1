#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void printManyStars(int starNum);
int main(void)
{
	int Tom_score, Mary_score, i;
	printf("Tom's score? ");
	scanf("%d", &Tom_score);
	printf("Mary's score? ");
	scanf("%d", &Mary_score);

	printf("---------- Socre Histogram ----------\n");
	printf("Tom\t: ");
	printManyStars(Tom_score);
	printf("Mary\t: ");
	printManyStars(Mary_score);

	return 0;
}

void printManyStars(int starNum)
{
	int i;

	for (i = 0; i < starNum; i++)
		printf("*");
	printf("<%02d>\n", starNum);

	return;
}


//tom, mary 말고 뒤에 score붙여서
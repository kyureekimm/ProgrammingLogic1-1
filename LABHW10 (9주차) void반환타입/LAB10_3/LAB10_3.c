#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int Tom, Mary, i;
	printf("Tom's score? ");
	scanf("%d", &Tom);
	printf("Mary's score? ");
	scanf("%d", &Mary);
	printf("---------- Socre Histogram ----------\n");

	printf("Tom\t:");
	for (i = 0; i < Tom; i++)
		printf("*");
	printf("<%02d>\n", Tom);

	printf("Mary\t:");
	for (i = 0; i < Mary; i++)
		printf("*");
	printf("<%02d>", Mary);	
}
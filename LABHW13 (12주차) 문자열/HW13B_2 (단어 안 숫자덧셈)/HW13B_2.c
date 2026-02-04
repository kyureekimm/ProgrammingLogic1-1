#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char word[81];
	int i, sum;

	printf("Enter one word: ");
	scanf("%s", word);

	sum = 0;
	for (i = 0; word[i] != '\0'; i++) 
		if (word[i] >= '0' && word[i] <= '9')
			sum += word[i] - 48; // word[i] - '0';
	printf("안에 있는 숫자들의 합은 %d\n", sum);
}
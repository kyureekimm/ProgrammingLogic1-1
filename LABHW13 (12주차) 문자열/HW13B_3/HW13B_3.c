#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char word[81], newWord[81];
	int i, len, save = 0;

	printf("Enter one word: ");
	scanf("%s", word);

	len = 0;
	for (i = 0; word[i] != '\0'; i++)
		len = i;

	for (i = 0; i < len; i++)
		newWord[i] = word[len - i - 1];
	newWord[len] = '\0';

	printf("The reversed word is %s\n", newWord);

	return 0;
}


/*
char word[81], newWord[81];
	int i, j = 0, len = 0;

	printf("Enter one word: ");
	scanf("%s", word);

	for (i = 0; word[i] != '\0'; i++)
		len = i;

	for (i = len; i >= 0; i--)
		newWord[j++] = word[i];
	newWord[j] = '\0';

	printf("The reversed word is %s\n", newWord);

	return 0;
*/
/*
	for (i = 0; word[i] != '\0'; i++)
		len = i;

	for (i = len - 1; i >= 0; i--)
		newWord[j++] = word[i];
	newWord[j] = '\0';
*/
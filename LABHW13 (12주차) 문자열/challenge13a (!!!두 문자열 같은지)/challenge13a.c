//방법1 (비효율) : 길이를 다 세야됨
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char first[81], second[81];
	int i, len1, len2, same;

	printf("Enter the first word: ");
	scanf("%s", first);
	printf("Enter the second word: ");
	scanf("%s", second);

	len1 = 0;
	for (i = 0; first[i] != '\0'; i++)
		len1 = i;
	len2 = 0;
	for (i = 0; second[i] != '\0'; i++)
		len2 = i;

	same = 1;   //여길 놓침
	if (len1 == len2) {
		for (i = 0; i < len1; i++) 
			if (first[i] != second[i]) {
				same = 0;
				break;
			}
		if (same)                     //여길 놓침
			printf("두 단어는 같다");
		else
			printf("두 단어는 다르다");    //여길 놓침 
	}
	else
		printf("두 단어는 다르다");	

	return 0;
}
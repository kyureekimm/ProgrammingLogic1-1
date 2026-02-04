//Palindrome 검사 : 문자열이 대칭인지 검사
#define _CRT_SECURE_NO_WARNINGS
#define MAX_STRING 81
#define BOOL int
#define TRUE 1
#define FALSE 0 
#include <stdio.h>
BOOL isPalindrome(char str[]);
int main(void)
{
	char str[MAX_STRING];

	printf("* Palindrome 체크\n\n");
	printf("문자열 입력(문자수 %d 이하): ", MAX_STRING);
	scanf("%s", str);

	if (isPalindrome(str))
		printf("\"%s\" is a Palindrome\n\n", str);  // \" => " 
	else
		printf("\"%s\" isn't a Palindrome\n\n", str);

	return 0;
}

BOOL isPalindrome(char str[])
{
	int i, j, len;

	len = 0;
	for (i = 0; str[i] != '\0'; i++);
	len = i;

	for (j = 0; j < len / 2; j++)
		if (str[j] != str[i - j - 1])
			return 0;
	return 1;
}
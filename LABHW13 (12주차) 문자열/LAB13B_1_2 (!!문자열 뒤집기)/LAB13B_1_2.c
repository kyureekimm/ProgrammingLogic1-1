#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char str[10] = "12345678";
	int i, len, change;

	printf("변경전");
	printf("%s", str);

	len = 0;
	for (i = 0; str[i] != '\0'; i++) {
		len = i + 1;
	}

	for (i = 0; i < len / 2; i++) {
		change = str[len - i - 1];
		str[len - i - 1] = str[i];
		str[i] = change;
	}

	printf("\n%s", str);
}

/* 문자열 길이 안구한채
	int i;
	char ch;
	char str[10] = "12345678";

	printf("--변경 전 문자열--\n");
	printf("%s \n", str);

	for (i = 0; i < 4; i++)
	{
		ch = str[7 - i];
		str[7 - i] = str[i];
		str[i] = ch;
	}
	printf("\n--변경 후 문자열--\n");
	printf("%s \n", str);

	return 0;
*/
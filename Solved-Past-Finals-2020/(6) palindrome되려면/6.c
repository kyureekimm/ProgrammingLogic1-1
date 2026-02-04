//맞음
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char s[30];
	int i, len, count;

	scanf("%s", s);

	len = 0;
	for (i = 0; s[i] != '\0'; i++);
	len = i;

	count = 0;
	for (i = 0; i < len / 2; i++) {  //정확히맞음;;ㄷㄷ
		if (s[i] != s[len - i - 1]) {
			s[len - i - 1] = s[i];
			count++;
		}
	}
	printf("%d %s", count, s);
}
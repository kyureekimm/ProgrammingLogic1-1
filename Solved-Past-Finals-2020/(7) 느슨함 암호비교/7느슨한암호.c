//맞음
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char password[6] = "apple"; //password[5]로 해서 틀림
	char try[30];
	int i, j;
	int same;


	for (i = 0; i < 3; i++) {
		scanf("%s", try);

		same = 1;

		for (j = 0; password[j] != '\0'; j++) {
			if (try[j] != password[j]) {
				same = 0;
				break;
			}
		}
		if (same)
			printf("1");
		else
			printf("0");
	}
	
}
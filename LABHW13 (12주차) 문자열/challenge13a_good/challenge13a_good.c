//방법2 : 더 좋은 코드 ㅎㅎ
// &&랑 ||가 헷갈려서 틀렸었음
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

	same = 1;
	for (i = 0; first[i] != '\0' || second[i] != '\0'; i++) {
		if (first[i] != second[i]) {  
			same = 0;
			break;
		}
	}

	if (same)
		printf("두 단어는 같다");
	else
		printf("두 단어는 다르다");
	

}
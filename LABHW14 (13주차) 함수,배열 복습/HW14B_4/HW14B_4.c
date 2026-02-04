#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int calculatePoint(char a[]);
int main(void)
{
	char word[20];
	int i;

	printf("단어를 입력하세요(빈칸없이): ");
	scanf("%s", word);
	
	printf("점수는 %d\n", calculatePoint(word));
}

int calculatePoint(char a[])
{
	int i, sum = 0;
	for (i = 0; a[i] != '\0'; i++) {
		if (a[i] >= 'A' && a[i] <= 'Z')
			sum += a[i] - 64;
		else if (a[i] >= 'a' && a[i] <= 'z')
			sum += a[i] - 96;  // sum += a[i] - 'a' + 1;
	}
	return sum;

}
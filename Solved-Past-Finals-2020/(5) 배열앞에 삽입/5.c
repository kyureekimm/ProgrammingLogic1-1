//Æ²¸² ¾î·Á¿ý
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num[30];
	int n, i, element;

	scanf("%d", &n);
	for (i = 0; i < n; i++)
		scanf("%d", &num[i]);

	scanf("%d", &element);

	for (i = n - 1; i >= 0; i--)
		num[i + 1] = num;
	num[0] = element;

	for (i = 0; i <= n; i++)
		printf("%d ", num[i]);

}
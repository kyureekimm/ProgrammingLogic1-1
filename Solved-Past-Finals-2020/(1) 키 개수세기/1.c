//¸ÂÀ½
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n, i;
	int str[20];
	int key, count;

	scanf("%d", &n);

	for (i = 0; i < n; i++)
		scanf("%d", &str[i]);

	scanf("%d", &key);

	count = 0;
	for (i = 0; i < n; i++) 
		if (key == str[i])
			count++;
	
	printf("%d", count);
}
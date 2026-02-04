#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int is_prime(int num);
int main(void)
{
	int n, i;
	int a[21];
	int p[21], np[21]; //n은 소수인 배열 담는, np는 소수가 아닌
	int pindex = 9, npindex = 0;

	scanf("%d", &n);

	for (i = 0; i < n; i++) 
		scanf("%d", &a[i]);

	for (i = 0; i < n; i++) 
		if (is_prime(a[i]))
			p[pindex++] = a[i];
		else
			np[npindex++] = a[i];
	

	for (i = 0; i < pindex; i++)
		printf("%d ", p[i]);
	for (i = 0; i < npindex; i++)
		printf("%d ", np[i]);
	
	return 0;
}

int is_prime(int num)
{
	int i;
	for (i = 2; i < num; i++)
		if (num % i == 0)
			return 0;
	return 1;
}
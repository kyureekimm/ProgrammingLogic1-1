//Æ²¸² ¾î·Á¿ý
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n, i;
	int arr[21];
	int index, element;

	scanf("%d", &n);

	for (i = 0; i < n; i++)
		scanf("%d", &arr[i]);

	scanf("%d %d", &index, &element);


	for (i = n - 1; i >= index; i--)
		arr[i + 1] = arr[i];
	arr[index] = element;

	for (i = 0; i <= n; i++)
		printf("%d ", arr[i]);
	
}
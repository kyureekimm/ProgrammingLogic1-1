#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void printArray(int a[], int size);
void reverse(int a[], int size);
int main(void)
{
	int binary[8];
	int num;
	int bindex = 0;
	int i;
	printf("Enter ¾ç¼ö(<256): ");
	scanf("%d", &num);

	while (num > 0) {
		binary[bindex] = num % 2;
		num /= 2;
		bindex++;
	}

	reverse(binary, bindex);
	printArray(binary, bindex);
}

void printArray(int a[], int size)
{
	int i;
	for (i = 0; i < size; i++)
		printf("%d", a[i]);
	printf("\n");
	return;
}

void reverse(int a[], int size)
{
	/*	int i, j = 0;
		for (i = 0; i < size / 2; i++)
			a[j++] = a[size - i - 1];

		return;  */
	int i, temp = 0;
	for (i = 0; i < size / 2; i++) {
		temp = a[i];
		a[i] = a[size - i - 1];
		a[size - i - 1] = temp;
	}
	return;
}
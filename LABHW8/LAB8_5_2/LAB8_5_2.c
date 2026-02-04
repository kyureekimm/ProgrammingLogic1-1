#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, j, row, col;

	printf("Enter the number of rows: ");
	scanf("%d", &row);
	printf("Enter the number of columns: ");
	scanf("%d", &col);

	i = 1;
	while (i <= row) {
		j = 1;
		while (j <= col) {
			printf("*");
			j++;
		}
		printf("\n");
		i++;
	}
}
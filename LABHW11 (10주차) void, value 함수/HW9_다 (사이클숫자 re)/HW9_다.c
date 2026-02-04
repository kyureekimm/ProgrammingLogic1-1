#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int get_cycle_number(int num);
int main(void)
{
	int n;

	printf("Enter a number<-1 for exit>: ");
	scanf("%d", &n);
	while (n != -1) {
		printf("\n±æÀÌ´Â %d\n", get_cycle_number(n));

		printf("Enter a number<-1 for exit>: ");
		scanf("%d", &n);
	}
}

int get_cycle_number(int num)
{
	int count;

	printf("%d", num);
	count = 1;
	while (num != 1){  
		if (num % 2 == 0)
			num = num / 2;
		else
			num = num * 3 + 1;

		count++;
		printf(" %d", num);
	}

	return count;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n, newN, front, back, count;

	scanf("%d", &n);


	front = n / 10;
	back = n % 10;

	if (n / 10 == 0)
		front = 0;

	newN = 0;
	count = 0;
	while (1) {
		newN = front + back;
		n = back * 10 + newN;

		if (newN / 10 > 0) {
			back = newN % 10;
		}

		count++;

	}
	pirntf("%d\n", count);

}


int main(void)
{
	int n, newNum;
	int first, last, lastSum;
	int sum;
	int count = 0;

	scanf("%d", &n);
	newNum = n;
	do {
		first = newNum / 10;
		last = newNum % 10;
		sum = first + last;


		count++;
	}while ()
}
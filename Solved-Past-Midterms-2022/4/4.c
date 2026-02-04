//나는 몇등
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n, i, score, before, rank, student;

	scanf("%d", &n);

	student = 0;
	rank = 1;
	before = -1;
	for (i = 1; i <= n; i++) {
		scanf("%d", &score);

		if (score > before) {
			before = score;
			printf("%d ", rank);
		}
		else if (score < before) {
			if (i == n) {
				printf("%d", i);
				break;
			}
			before = score;
			rank++;
			printf("%d ", rank);
		}
		else if (score == before) {
			printf("%d ", rank);
		}
	}
	return 0;
	
}



int main(void)// 미친 소름..ㅅㅂ..이걸 왜 못해ㅠㅠ
{
	int i;
	int score, before;
	int rank = 1;
	int n;

	scanf("%d", &n);

	before = -1;
	for (i = 1; i <= n; i++) {
		scanf("%d", &score);

		if (before != score) //이 새끼..ㅅㅂ
			rank++;

		printf("%d", rank);
		before = score;
	}
}


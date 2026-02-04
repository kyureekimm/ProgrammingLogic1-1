#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)  //계수기제어: 카운터 사용 , 감시값제어: 그 값이 나올떄까지 반복
{
	int num, i, j, total;

	total = 0;
	i = 1;
	while (i <= 5) {
		printf("0보다 큰 수를 입력<%d번째>: ", i);
		scanf("%d", &num);
		
		j = i;
		while (num < 0) {
			printf("입력이 잘못되었습니다. 0보다 큰 수를 다시 입력<%d번째>: ", j);
			scanf("%d", &num);
		}
		total += num;
		i++;
	}
	printf("입력된 값의 총 합: %d", total);
}
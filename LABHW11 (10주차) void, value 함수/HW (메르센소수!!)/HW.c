//메르센 소수 : 2 ^ n - 1 이 소수인 경우 
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int isPrime(int x);
long long twoToThePower(int n);
//2의 n승을 반환하는 함수
int main(void)
{
	int i, num;
	long long result;

	printf("Enter a number: ");
	scanf("%d", &num);
	
	for (i = 2; i <= num; i++) {
		result = isPrime(twoToThePower(i) - 1);  //result 안쓰는게 좋음
		
		if (result == 1)
			printf("2 ^ %d - 1 = %lld은 메르센 소수이다\n", i, twoToThePower(i) - 1);
	}
}

int isPrime(long long x) //소수이냐 아니냐니까 int 
{
	long long i; //이게 왜 long long 이지?

	for (i = 2; i < x; i++)
		if (x % i == 0)
			return 0;
	return 1;
}

long long twoToThePower(int n) //result를 반환해주니까 타입이 맞아야됨 longlong으로
{
	int i;
	long long result = 1;

	for (i = 1; i <= n; i++)
		result *= 2;

	return result; 
}


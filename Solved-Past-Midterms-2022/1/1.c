#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	
	char alp;

	scanf("%c", &alp);

	if ('A' <= alp && alp <= 'Z')
		printf("upper");
	else if ('a' <= alp && alp <= 'z')
		printf("lower");
	else if ('0' <= alp && alp <= '9')
		printf("digit");
	else
		printf("other");


}

if( ch >= 'A')
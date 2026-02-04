#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num, key, keyFound;

	scanf("%d", &key);

	keyFound = 0;
	do {
		scanf("%d", &num);

		if (num == key)
			keyFound++;
	} while (num != -1);
	printf("%d", keyFound);
}

//dowhile ¸»°í while ½á”g

scanf("%d", &num);
while (num != -1) {

	scanf("%d", &n);
}
printf("%d\n", count);
#include <stdio.h>

int main(void)
{
	int result;

	result = (getchar() != EOF);
	printf("getchar() != EOF equals to %d\n", result);
	return 0;
}

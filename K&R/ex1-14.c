#include <stdio.h>

#define ASCII_SIZE 128

int main(void)
{
	int hist[ASCII_SIZE];
	int c;

	for (int i = 0; i < ASCII_SIZE; ++i)
		hist[i] = 0;

	while ((c = getchar()) != EOF)
		if (c >= 0 && c < ASCII_SIZE)
			hist[c] += 1;
	printf("Encountered characters\n");
	for (int i = 0; i < ASCII_SIZE; ++i)
		if (hist[i] != 0)
			printf("char %c number %3d encountered %3d times\n",
				i, i, hist[i]);
	return 0;
}

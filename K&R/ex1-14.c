#include <stdio.h>

#define ASCII_SIZE 128

int main(void)
{
	int hist[ASCII_SIZE];

	for (int i = 0; i < ASCII_SIZE; ++i)
		hist[i] = 0;


	printf("Encountered characters\n");
	for (int i = 0; i < ASCII_SIZE; ++i) {
		printf("DEBUG\t i = %d\n", i);
		if (hist[i] != 0) {
			printf("char %c number %3d encountered %3d times\n",
				i, i, hist[i]);
		}
	}
}

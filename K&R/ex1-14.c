#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

#define BUFFER_SIZE 200
#define ASCII_SIZE 128

char *intos(void);
int *stohist(char *s);
void printhist(int *hist);

/*
 * Program printing number of encountered characters per ascii code.
 */
int main(void)
{
	int *test_value;
	test_value = stohist("aab");
	assert(test_value);
	assert(test_value[97] == 2);
	assert(test_value[98] == 1);
	free(test_value);

	char *s = intos();
	if(!s)
		return -1;

	int *hist = stohist(s);
	if(!hist)
		return -1;

	printhist(hist);
	free(s);
	free(hist);
	return 0;
}

/*
 * Read standard input into string.
 * String gets expanded everytime it is too small
 * Returns pointer to begining of resulting char[].
 */
char *intos(void)
{
	char *s = malloc(sizeof(char) * BUFFER_SIZE);

	if (!s)
		return NULL;
	int c, i = 0, max = BUFFER_SIZE;

	while ((c = getchar()) != EOF) {
		if (i >= max) {
			max *= 2;
			s = realloc(s, max);
			if (!s)
				return NULL;
		}
		s[i] = c;
		++i;
	}
	s[i] = '\0';
	return s;
}

/*
 * Convert string to array of ASCII character counts.
 * ex. 3 encounters of character 42 means array[42] = 3
 */
int *stohist(char *s)
{
	int *hist = malloc(sizeof(int) * ASCII_SIZE);
	int i = 0;

	for (int j = 0; j < ASCII_SIZE; ++j)
		hist[j] = 0;
	while (s[i] != '\0') {
		++hist[(int)s[i]];
		++i;
	}
	hist[0] = 1;
	return hist;
}

void printhist(int *hist)
{
	printf("Encountered characters\n");
	for (int i = 0; i < ASCII_SIZE; ++i) {
		if (hist[i] != 0) {
			printf("char %c number %3d encountered %3d times\n",
				i, i, hist[i]);
		}
	}
}

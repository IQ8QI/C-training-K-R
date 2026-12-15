#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

#define BUFFER_SIZE 200
#define ASCII_SIZE 128

#define ASCII_ONLY 1
#define ASCII_AND_OTHER 0

char *intos(char *in);
int *stohist(char *s);
void printhist(int *hist);

char cmet = ASCII_ONLY;

/*
 * Program printing number of encountered characters per ascii code.
 */
int main(void)
{
	// BEGIN Test area
	int *test_value;

	test_value = stohist("aab");
	assert(test_value);
	assert(test_value[97] == 2);
	assert(test_value[98] == 1);

	test_value = stohist("");
	assert(test_value);
	for (int i = 0; i < ASCII_SIZE; ++i){
		assert(test_value[i] == 0);
	}

	free(test_value);
	// END Test area

	char *s = intos();
	if(!s)
		return -1;

	int *hist = stohist(s);
	free(s);
	if(!hist)
		return -1;

	printhist(hist);
	free(hist);
	return 0;
}

/*
 * Read standard input into string.
 * String gets expanded everytime it is too small
 * Returns pointer to begining of resulting char[].
 */
char *intos(char *in)
{
	if (in[0] == '\0') {
		char *s = malloc(sizeof(char) * BUFFER_SIZE);

		if (!s)
			return NULL;
		int c, i = 0, max = BUFFER_SIZE;

		while ((c = getchar()) != EOF) {
			if (c >= ASCII_SIZE){
				cmet = ASCII_AND_OTHER;
				continue;
			}
			if (i >= max) {
				max *= 2;
				s = realloc(s, max);
				if (!s)
					return NULL;
			}
			s[i] = c;
			++i;
		}
		if (i >= max) {
			++max;
			s = realloc(s, max);
			if (!s)
				return NULL;
		}
		s[i] = '\0';
		return s;
	} else {
		sscanf(in, "%s");
	}
}

/*
 * Convert string to array of ASCII character counts.
 * ex. 3 encounters of character 42 means array[42] = 3
 */
int *stohist(char *s)
{
	int *hist = malloc(sizeof(int) * ASCII_SIZE);

	if (!hist)
		return NULL;
	for (int j = 0; j < ASCII_SIZE; ++j)
		hist[j] = 0;
	for (int i = 0; s[i] != '\0' && s[i] >= 0; ++i) {
		hist[s[i]] += 1;
	}
	return hist;
}

void printhist(int *hist)
{
	printf("Encountered characters\n");
	for (int i = 0; i < ASCII_SIZE; ++i) {
		printf("DEBUG\t i = %d\n", i);
		if (hist[i] != 0) {
			printf("char %c number %3d encountered %3d times\n",
				i, i, hist[i]);
		}
	}
}

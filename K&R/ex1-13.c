#include <stdio.h>

#define MAX_LEN 13

#define HIST_CHAR '#'

/*
 * Program printing histogram based on words length given on input stream.
 */
int main(void)
{
	int c, len = 0;
	int hist[MAX_LEN];

	for (int i = 0; i < MAX_LEN; ++i)
		hist[i] = 0;
	// Create histogram data
	while ((c = getchar()) != EOF) {
		if (c == ' ' || c == '\n' || c == '\t') {
			if (len >= MAX_LEN)
				++hist[MAX_LEN - 1];
			else
				++hist[len - 1];
			len = 0;
		} else {
			++len;
		}
	}
	if (len >= MAX_LEN)
		++hist[MAX_LEN - 1];
	else if (len > 0)
		++hist[len - 1];

	// Print histogram
	printf("Number of words with given length.\n");
	for (int i = 0; i < MAX_LEN; ++i) {
		if (i == MAX_LEN - 1)
			printf("%2d+ ", i + 1);
		else
			printf("%2d  ", i + 1);
		for (int j = 0; j < hist[i]; ++j)
			putchar(HIST_CHAR);
		putchar('\n');
	}
	return 0;
}

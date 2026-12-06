#include <stdio.h>

#define IN 1
#define OUT 0

/*
 * Program which prints every word in the new line.
 */
int main(void)
{
	int state = OUT, c;

	while ((c = getchar()) != EOF) {
		if (c == ' ' || c == '\n' || c == '\t') {
			if (state == IN)
				putchar('\n');
			state = OUT;
		} else {
			putchar(c);
			state = IN;
		}
	}
	if (state == IN)
		putchar('\n');
	return 0;
}

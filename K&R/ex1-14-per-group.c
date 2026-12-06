#include <stdio.h>

/*
 * Program printing histogram of character groups encountered
 * on input stream.
 */
int main(void)
{
	int c, nwhite = 0, nletter = 0, ndigit = 0, nother = 0;

	// Get histogram data
	while ((c = getchar()) != EOF) {
		if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
			++nletter;
		else if (c >= '0' && c <= '9')
			++ndigit;
		else if (c == ' ' || c == '\t' || c == '\n')
			++nwhite;
		else
			++nother;
	}

	// Print histogram data
	printf("number of letters\t%5d\n", nletter);
	printf("number of digits\t%5d\n", ndigit);
	printf("number of whites\t%5d\n", nwhite);
	printf("number of others\t%5d\n", nother);
}

#include <stdio.h>

int main(void)
{
	int c, nspaces = 0, ntabs = 0, nlines = 0;

	while ((c = getchar()) != EOF) {
		if (c == ' ')
			++nspaces;
		else if (c == '\t')
			++ntabs;
		else if (c == '\n')
			++nlines;
	}
	printf("no spaces = %d\n", nspaces);
	printf("no tabs = %d\n", ntabs);
	printf("no new lines = %d\n", nlines);
	return 0;
}

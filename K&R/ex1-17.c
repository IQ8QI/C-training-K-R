#include <stdio.h>

#define MAX_LINE 120

int getlinelen(char line[]);

/*
 * Program showing rows of input which length exceeds 80 characters
 */
int main(void)
{
	char line[MAX_LINE];
	int len;

	while ((len = getlinelen(line)) > 0)
		if (len > 80)
			printf("%s", line);
	return 0;
}

/*
 * Reads line from stdin into line array and returns its length
 * Returns -1 on empty input
 */
int getlinelen(char line[])
{
	int index = 0;
	int c;

	while ((line[index] = getchar()) != EOF) {
		++index;
		if (index >= MAX_LINE - 1) {
			while ((c = getchar()) != EOF)
				if(c == '\n')
					break;
			break;
		}
		if (line[index - 1] == '\n')
			break;
	}
	line[index] = '\0';
	if (index > 0)
		return index;
	return -1;
}


#include <stdlib.h>
#include <stdio.h>

void rtrim(char *s);

#define YES 1
#define NO 0

/*
 * Program which removes spaces and tabs at the end of the line,
 * it also removes empty lines
 */
int main(void)
{
	char *line = NULL;
	size_t len = 0;

	while (getline(&line, &len, stdin) >= 0) {
		rtrim(line);
		if (line[0] == '\n')
			continue;
		printf("%s", line);
	}
	free(line);
	return 0;
}

/*
 * Right side trim,
 * removes tabs and spaces at the end of line
 */
void rtrim(char *s)
{
	size_t last = 0;
	char nlinefound = NO;

	if (s[0] == '\0' || (s[0] == '\n' && s[1] == '\0'))
		return;
	while (s[last] != '\0')
		++last;
	if (s[last - 1] == '\n') {
		--last;
		nlinefound = YES;
	}
	while (last > 0 && (s[last - 1] == ' ' || s[last - 1] == '\t'))
		--last;
	if (nlinefound == YES) {
		s[last] = '\n';
		s[last + 1] = '\0';
	} else {
		s[last] = '\0';
	}
}

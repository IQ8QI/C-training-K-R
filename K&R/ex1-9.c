#include <stdio.h>

#define NOT_IN_SPACE 0
#define IN_SPACE 1

/*
 * Program writes std input into output.
 * It skips multiple spaces if present.
 */
int main(void)
{
	int c, state = NOT_IN_SPACE;

	while ((c = getchar()) != EOF) {
		if (c == ' ') {
			if (state == NOT_IN_SPACE)
				putchar(c);
			state = IN_SPACE;
		} else {
			putchar(c);
			state = NOT_IN_SPACE;
		}
	}
	return 0;
}

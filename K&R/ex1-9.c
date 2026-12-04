#include <stdio.h>

#define IN_SPACE 0
#define NOT_IN_SPACE 1

// Program przespiujący znaki z wejścia na wyjście.
// Zamienia wielokrotne znaki spacji na pojedyńczą spacją.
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

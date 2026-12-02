#include <stdio.h>

#define START 'a'
#define END 'z'

/*
 * Program sprawdzający jakie sekwencje sterujące są dostepne.
 */
int main() {
	char c = START;
	while(c <= END){
		printf("\\%c = %d\n", c, c);
		++c;
	}
	return 0;
}

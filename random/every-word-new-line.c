#include <stdio.h>

#define OUT_WORD 0
#define IN_WORD 1

int main(){
	int c, state;
	state = OUT_WORD;
	while((c = getchar()) != EOF){
		if(c == ' ' || c == '\t' || c == '\n'){
			if(state == OUT_WORD){
				continue;
			} else {	
				putchar('\n');
				state = OUT_WORD;
			}
		} else {
			putchar(c);
			state = IN_WORD;
		}
	}
	return 0;
}

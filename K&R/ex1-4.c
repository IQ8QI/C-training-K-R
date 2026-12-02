#include <stdio.h>

#define MIN -30
#define STEP 3
#define MAX 50

float ctof(float c){
	return (c * 9.0 / 5.0) + 32.0;
}

int main(void){
	float cur = MIN;
	while(cur <= MAX){
		printf("%3.0fC = %3.1fF\n", cur, ctof(cur));
		cur += STEP;
	}
	return 0;
}

//              ---- main.c ----
// this source code (making up part of the sleep test)
// is copyright 2007 Scott Parlane, ALL RIGHTS RESERVED
// this code is covered by the BGL (BFOS Global License)

#include "sys/os.h"
#include "extra/diag.h"

#define SECOND 1000 // (thread_sleep's in ms)

int main(void){
	set_description("sleep");
	do{
		printf("Sleeping for one second...\n");
	}while(thread_sleep(SECOND));
	printf("SLEEP: can't sleep\n"); // (NPM's thread_sleep doesn't work yet)
	return 1;
}

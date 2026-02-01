#include <time.h>
#include <math.h>
#include <stdlib.h>
#include <stdio.h>
#include "windows.h"
#include "deposit.h"
#include "stopwork.h"

static void depositgoods(ShipPtr ptr, ShiptTypePtr tptr) {
	printf("\nDepositing...\n");
	srand(time(NULL));
	while (tptr->storage > 0 ) {
		printf("..%d", tptr->storage);
		tptr->storage -= rand() % 10;
		Sleep(200);
	}
	printf("\nno recivable value (waste): %d\n", abs(tptr->storage));
	jumpto_stopwork(ptr, tptr);
}

void jumpto_deposit(ShipPtr ptr, ShiptTypePtr tptr) {
	//any defaults here
	ptr->current_job = depositgoods;
}
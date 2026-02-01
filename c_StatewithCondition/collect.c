#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include "windows.h"
#include "collect.h"
#include "deposit.h"


static void collectgoods(ShipPtr ptr, ShiptTypePtr tptr) {
	
	printf("\nCollecting...\n");
	srand(time(NULL));
	int cache = 0;
	while (cache < tptr->storage) {
		printf("..%d", cache);
		cache += rand() % 10;
		Sleep(200);
	}
	jumpto_deposit(ptr, tptr);
}
void jumpto_collect(ShipPtr ptr, ShiptTypePtr tptr)
{
	//any defaults here
	ptr->current_job = collectgoods;
}

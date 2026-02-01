#include "collect.h"
#include "searchplanet.h"

static void stopwork(ShipPtr ptr, ShiptTypePtr tptr) {
	tptr->range = 0;
	tptr->storage = 0;
	printf("Ship has done its job\n");
}

void jumpto_stopwork(ShipPtr ptr, ShiptTypePtr tptr)
{
	//any defaults here
	ptr->current_job = stopwork;
	
}

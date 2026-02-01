#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include "windows.h"
#include "searchplanet.h"
#include "collect.h"

void search_planet(ShipPtr ptr, ShiptTypePtr tptr) {

	printf("\nSearching planet...\n");
	srand(time(NULL));
	while (rand() % 10 < tptr->range) {
		printf(".");
		Sleep(200);
	}
	
	jumpto_collect(ptr, tptr);
}

void jumpto_search(ShipPtr ptr, ShiptTypePtr tptr)
{
	//any defaults here
	ptr->current_job = search_planet;
}

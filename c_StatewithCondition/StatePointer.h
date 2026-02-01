#ifndef STATEPTR_H
#define STATEPTR_H
#include "windows.h"
#include <stdio.h>

typedef struct Ship* ShipPtr;
typedef struct ShipType* ShiptTypePtr;

typedef void(*task)(ShipPtr, ShiptTypePtr);
//any other function pointers here

// ------------------------
//functions will take whole struct ShipState by
//pointer to it (ShipStatePtr) as an argument
//and in the body of a funcpointer will point
// to designated function 
//----------------------

struct Ship {
	task current_job;
	//other f_pointers 
};

struct ShipType {
	int range;
	int storage;
};

#endif //STATEPTR_H
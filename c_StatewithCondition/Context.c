#include <stdlib.h>
#include <stdio.h>
#include "Context.h"
#include "StatePointer.h"
#include "searchplanet.h"


struct Context {
	struct Ship ship;
	struct ShipType shiptype;
};

CtxPtr create_context(int r, int strg)
{
	CtxPtr inst = malloc(sizeof * inst);
	if (inst == NULL) {
		fprintf(stderr, "out of memory");
		exit(EXIT_FAILURE);
	}
	/*set_new_range(&inst, r);
	set_new_storage(&inst, strg);*/
	inst->shiptype.range = r;
	inst->shiptype.storage = strg;
	jumpto_search(&inst->ship, &inst->shiptype);
	return inst;
}


void ctx_dtor(CtxPtr inst)
{
	free(inst);
}

void set_new_range(CtxPtr inst, int r)
{
	inst->shiptype.range = r;
}

void set_new_storage(CtxPtr inst, int strg)
{
	inst->shiptype.storage = strg;
}


static void ctx_search(CtxPtr inst)
{
	inst->ship.current_job(&inst->ship, &inst->shiptype);
}

static void ctx_collect(CtxPtr inst)
{
	inst->ship.current_job(&inst->ship, &inst->shiptype);
}

static void ctx_deposit(CtxPtr inst)
{
	inst->ship.current_job(&inst->ship, &inst->shiptype);
}

static void ctx_stop(CtxPtr inst)
{
	inst->ship.current_job(&inst->ship, &inst->shiptype);
}


void ctx_order_job(CtxPtr inst) {
	ctx_search(inst);
	ctx_collect(inst);
	ctx_deposit(inst);
	ctx_stop(inst);
}
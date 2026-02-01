#include "Context.h"


int main() {

	CtxPtr ship1 = create_context(8, 54);

	ctx_order_job(ship1);


	ctx_dtor(ship1);


}
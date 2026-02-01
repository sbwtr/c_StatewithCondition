#pragma once

typedef struct Context* CtxPtr;

CtxPtr create_context(int, int);
void ctx_dtor(CtxPtr);

void set_new_range(CtxPtr, int);
void set_new_storage(CtxPtr, int);

void ctx_order_job(CtxPtr);

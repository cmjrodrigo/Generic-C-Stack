#ifndef STACK_H
#define STACK_H
#include <stddef.h>
#include <stdbool.h>

typedef struct stack stack_t;

#define STACK_MINIMUM_SIZE (1 << 8)

stack_t	*stack_new	(size_t elem_size);
void 	 stack_free	(stack_t *stk);

void 	*stack_top	(stack_t *stk);
void 	 stack_push	(stack_t *stk, void *value);
void 	 stack_pop	(stack_t *stk);

bool 	 stack_empty	(stack_t *stk);
size_t	 stack_size	(stack_t *stk);

#endif

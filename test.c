#include "stack.h"
#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

struct point{
	int x;
	int y;
};

#define POINT_CAST(a) *((struct point *) (a))

int main()
{
	stack_t *stk = stack_new(sizeof(struct point));

	for(size_t i = 0; i < 10000000; ++i){
		struct point p = { rand() % 10, rand() % 10 };
		stack_push(stk, &p);
	}

	while(!stack_empty(stk)){
		struct point p = POINT_CAST(stack_top(stk));
		stack_pop(stk);
	}

	stack_free(stk);
}

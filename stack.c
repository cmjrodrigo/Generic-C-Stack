#include "stack.h"
#include <stdlib.h>
#include <limits.h>
#include <string.h>

typedef struct stack
{
	size_t size;
	size_t capacity;
	size_t elemSize;
	void *data;
} stack_t;

stack_t *stack_new(size_t elem_size)
{
	stack_t *stk = (stack_t *) malloc(sizeof(stack_t));
	if (stk == NULL) {
		return NULL;
	}

	stk->data = malloc(elem_size * STACK_MINIMUM_SIZE);
	if(stk->data == NULL)
	{
		free(stk);
		return NULL;
	}

	stk->elemSize = elem_size;
	stk->capacity = STACK_MINIMUM_SIZE;
	stk->size = 0;

	return stk;
}

void stack_free(stack_t *stk)
{
	if (stk != NULL){
		free(stk->data);
		free(stk);
	}
}

void *stack_top(stack_t *stk)
{
	if (stk == NULL || stk->size == 0){
		return NULL;
	}

	return (char *) stk->data + stk->elemSize * stk->size;
}

void stack_push(stack_t *stk, void *value)
{
	if (stk == NULL){
		return;
	}

	//Resize if capacity too low
	if (stk->size == stk->capacity){
		stk->capacity <<= 1;
		stk->data = realloc(stk->data, stk->capacity * stk->elemSize);
		if (stk->data == NULL){
			return;
		}
	}

	//Assign value and increase size
	memcpy(stk->data + (stk->size + 1) * stk->elemSize, value, stk->elemSize);
	stk->size++;
}


void stack_pop(stack_t *stk)
{
	if (stk == NULL || stk->size == 0){
		return;
	} else{
		stk->size -= 1;
	}
}

bool stack_empty(stack_t *stk)
{
	if (stk == NULL || stk->size == 0){
		return true;
	} else {
		return false;
	}
	
}

size_t stack_size (stack_t *stk)
{
	if(stk == NULL){
		return 0;
	}
	return stk->size;
}


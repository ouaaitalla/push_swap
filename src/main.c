#include "../include/push_swap.h"
#include <stdio.h>

int main(void)
{
    t_stack a;

    stack_init(&a);
    stack_add_back(&a, 10);
    stack_add_back(&a, 20);
    stack_add_back(&a, 30);

    printf("Size: %d\n", a.size);
    printf("Top: %d\n", a.top->value);
    printf("Last: %d\n", a.top->prev->value);

    stack_free(&a);
    printf("After: %d\n", a.size);
    return (0);
}
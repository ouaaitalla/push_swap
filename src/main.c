
#include "../include/push_swap.h"
#include <stdio.h>
#include <assert.h>

int main(void)
{
    t_stack a;
    t_stack b;

    stack_init(&a);
    stack_init(&b);

    stack_add_back(&a, 10);
    stack_add_back(&a, 20);

    stack_add_back(&b, 5);
    stack_add_back(&b, 8);

    pa(&a, &b);

    assert(a.size == 3);
    assert(b.size == 1);

    assert(a.top->value == 5);
    assert(a.top->next->value == 10);
    assert(a.top->next->next->value == 20);

    assert(b.top->value == 8);

    printf("pa test passed!\n");

    stack_free(&a);
    stack_free(&b);
    return (0);
}



#include "../include/push_swap.h"
#include <stdio.h>
#include <assert.h>

int main(void)
{
    t_stack a;

    /* Test 1: Initialize an empty stack */
    stack_init(&a);

    assert(a.top == NULL);
    assert(stack_size(&a) == 0);
    assert(stack_is_empty(&a) == 1);
    printf("Test 1: stack_init passed\n");

    /* Test 2: Add the first node */
    stack_add_back(&a, 10);

    assert(a.size == 1);
    assert(a.top->value == 10);
    assert(a.top->next == a.top);
    assert(a.top->prev == a.top);
    printf("Test 2: First insertion passed\n");

    /* Test 3: Add more nodes */
    stack_add_back(&a, 20);
    stack_add_back(&a, 30);

    assert(stack_size(&a) == 3);
    assert(stack_is_empty(&a) == 0);

    assert(a.top->value == 10);
    assert(a.top->next->value == 20);
    assert(a.top->next->next->value == 30);

    /* Test 4: Check circular links */
    assert(a.top->prev->value == 30);
    assert(a.top->next->prev == a.top);
    assert(a.top->prev->next == a.top);
    printf("Test 3 and 4: Insertion and links passed\n");

    /* Test 5: Free the stack */
    stack_free(&a);

    assert(a.top == NULL);
    assert(a.size == 0);
    assert(stack_is_empty(&a) == 1);
    printf("Test 5: stack_free passed\n");

    printf("\nAll tests passed!\n");

    stack_init(&a);

    for (int i = 0; i < 100; i++)
        stack_add_back(&a, i);

    assert(stack_size(&a) == 100);

    stack_free(&a);
    return (0);
}

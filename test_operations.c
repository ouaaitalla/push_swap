
#include "include/push_swap.h"
#include <assert.h>
#include <stdio.h>

/* Create a stack from an array */
void create_stack(t_stack *stack, int values[], int size)
{
    int i;

    stack_init(stack);
    i = 0;
    while (i < size)
    {
        stack_add_back(stack, values[i]);
        i++;
    }
}

/* Check stack values and circular links */
void check_stack(t_stack *stack, int expected[], int size)
{
    t_node *current;
    int i;

    assert(stack->size == size);

    if (size == 0)
    {
        assert(stack->top == NULL);
        return;
    }

    assert(stack->top != NULL);
    current = stack->top;

    i = 0;
    while (i < size)
    {
        assert(current->value == expected[i]);
        assert(current->next->prev == current);
        assert(current->prev->next == current);
        current = current->next;
        i++;
    }

    assert(current == stack->top);
}

/* Test sa */
void test_sa(void)
{
    t_stack a;
    int input[] = {1, 2, 3};
    int expected[] = {2, 1, 3};

    create_stack(&a, input, 3);
    sa(&a);
    check_stack(&a, expected, 3);
    stack_free(&a);
    printf("sa: OK\n");
}

/* Test sb */
void test_sb(void)
{
    t_stack b;
    int input[] = {4, 5, 6};
    int expected[] = {5, 4, 6};

    create_stack(&b, input, 3);
    sb(&b);
    check_stack(&b, expected, 3);
    stack_free(&b);
    printf("sb: OK\n");
}

/* Test ss */
void test_ss(void)
{
    t_stack a;
    t_stack b;
    int in_a[] = {1, 2};
    int in_b[] = {4, 5};
    int exp_a[] = {2, 1};
    int exp_b[] = {5, 4};

    create_stack(&a, in_a, 2);
    create_stack(&b, in_b, 2);
    ss(&a, &b);
    check_stack(&a, exp_a, 2);
    check_stack(&b, exp_b, 2);
    stack_free(&a);
    stack_free(&b);
    printf("ss: OK\n");
}

/* Test pa */
void test_pa(void)
{
    t_stack a;
    t_stack b;
    int in_a[] = {10, 20};
    int in_b[] = {5, 8};
    int exp_a[] = {5, 10, 20};
    int exp_b[] = {8};

    create_stack(&a, in_a, 2);
    create_stack(&b, in_b, 2);
    pa(&a, &b);
    check_stack(&a, exp_a, 3);
    check_stack(&b, exp_b, 1);
    stack_free(&a);
    stack_free(&b);
    printf("pa: OK\n");
}

/* Test pb */
void test_pb(void)
{
    t_stack a;
    t_stack b;
    int in_a[] = {7, 12, 19};
    int in_b[] = {3, 5};
    int exp_a[] = {12, 19};
    int exp_b[] = {7, 3, 5};

    create_stack(&a, in_a, 3);
    create_stack(&b, in_b, 2);
    pb(&a, &b);
    check_stack(&a, exp_a, 2);
    check_stack(&b, exp_b, 3);
    stack_free(&a);
    stack_free(&b);
    printf("pb: OK\n");
}

/* Test ra */
void test_ra(void)
{
    t_stack a;
    int input[] = {1, 2, 3, 4};
    int expected[] = {2, 3, 4, 1};

    create_stack(&a, input, 4);
    ra(&a);
    check_stack(&a, expected, 4);
    stack_free(&a);
    printf("ra: OK\n");
}

/* Test rb */
void test_rb(void)
{
    t_stack b;
    int input[] = {5, 6, 7, 8};
    int expected[] = {6, 7, 8, 5};

    create_stack(&b, input, 4);
    rb(&b);
    check_stack(&b, expected, 4);
    stack_free(&b);
    printf("rb: OK\n");
}

/* Test rr */
void test_rr(void)
{
    t_stack a;
    t_stack b;
    int in_a[] = {1, 2, 3};
    int in_b[] = {4, 5, 6};
    int exp_a[] = {2, 3, 1};
    int exp_b[] = {5, 6, 4};

    create_stack(&a, in_a, 3);
    create_stack(&b, in_b, 3);
    rr(&a, &b);
    check_stack(&a, exp_a, 3);
    check_stack(&b, exp_b, 3);
    stack_free(&a);
    stack_free(&b);
    printf("rr: OK\n");
}

/* Test rra */
void test_rra(void)
{
    t_stack a;
    int input[] = {1, 2, 3, 4};
    int expected[] = {4, 1, 2, 3};

    create_stack(&a, input, 4);
    rra(&a);
    check_stack(&a, expected, 4);
    stack_free(&a);
    printf("rra: OK\n");
}

/* Test rrb */
void test_rrb(void)
{
    t_stack b;
    int input[] = {5, 6, 7, 8};
    int expected[] = {8, 5, 6, 7};

    create_stack(&b, input, 4);
    rrb(&b);
    check_stack(&b, expected, 4);
    stack_free(&b);
    printf("rrb: OK\n");
}

/* Test rrr */
void test_rrr(void)
{
    t_stack a;
    t_stack b;
    int in_a[] = {1, 2, 3};
    int in_b[] = {4, 5, 6};
    int exp_a[] = {3, 1, 2};
    int exp_b[] = {6, 4, 5};

    create_stack(&a, in_a, 3);
    create_stack(&b, in_b, 3);
    rrr(&a, &b);
    check_stack(&a, exp_a, 3);
    check_stack(&b, exp_b, 3);
    stack_free(&a);
    stack_free(&b);
    printf("rrr: OK\n");
}

int main(void)
{
    printf("=== PUSH_SWAP OPERATIONS TESTS ===\n\n");

    test_sa();
    test_sb();
    test_ss();
    test_pa();
    test_pb();
    test_ra();
    test_rb();
    test_rr();
    test_rra();
    test_rrb();
    test_rrr();

    printf("\nALL 11 OPERATIONS PASSED!\n");
    return (0);
}

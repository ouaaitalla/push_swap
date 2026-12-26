#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

/* Structures */

typedef struct s_node
{
    int             value;
    int             index;
    struct s_node   *next;
    struct s_node   *prev;
}   t_node;

typedef struct s_stack
{
    t_node  *top;
    int     size;
}   t_stack;

typedef struct s_push_swap
{
    t_stack a;
    t_stack b;
}   t_push_swap;

/* Stack management */

void    stack_init(t_stack *stack);
void    stack_add_back(t_stack *stack, int value);
void    stack_free(t_stack *stack);
int     stack_size(t_stack *stack);
int     stack_is_empty(t_stack *stack);

/* Parsing */

int     parse_input(int argc, char **argv, t_push_swap *ps);
int     validate_duplicates(t_stack *stack);
int     parse_number(const char *str, int *result);
char    **split_arguments(int argc, char **argv);

/* Operations */

void    sa(t_stack *a);
void    sb(t_stack *b);
void    ss(t_stack *a, t_stack *b);

void    pa(t_stack *a, t_stack *b);
void    pb(t_stack *a, t_stack *b);

void    ra(t_stack *a);
void    rb(t_stack *b);
void    rr(t_stack *a, t_stack *b);

void    rra(t_stack *a);
void    rrb(t_stack *b);
void    rrr(t_stack *a, t_stack *b);

/* Algorithms */

void    simple_sort(t_stack *a, t_stack *b);
void    medium_sort(t_stack *a, t_stack *b);
void    complex_sort(t_stack *a, t_stack *b);
void    adaptive_sort(t_stack *a, t_stack *b, double disorder);

double  compute_disorder(t_stack *a);

/* Utilities */

int     is_sorted(t_stack *stack);
void    assign_indices(t_stack *stack);

/* Errors */

void    error_exit(t_push_swap *ps);

#endif
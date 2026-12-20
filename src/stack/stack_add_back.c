/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_add_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaitalla <oaitalla@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 17:03:33 by oaitalla          #+#    #+#             */
/*   Updated: 2026/12/20 17:14:07 by oaitalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"
#include <stdlib.h>

void    stack_add_back(t_stack *stack, int value)
{
    t_node  *new_node;

    new_node = malloc(sizeof(t_node));
    if (!new_node)
        return ;
    new_node->value = value;
    new_node->index = -1;
    if (stack->top == NULL)
    {
        new_node->next = new_node;
        new_node->prev = new_node;
        stack->top = new_node;
    }else 
    {
        t_node *last;

        last = stack->top->prev;

        new_node->next = stack->top;
        new_node->prev = last;
        
        last->next = new_node;
        stack->top->prev = new_node;
    }
    stack->size++;
}

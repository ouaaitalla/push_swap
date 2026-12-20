/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaitalla <oaitalla@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 17:29:33 by oaitalla          #+#    #+#             */
/*   Updated: 2026/12/20 17:30:42 by oaitalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"
#include <stdlib.h>

void    stack_free(t_stack *stack)
{
    t_node  *current;
    t_node  *next;

    current = stack->top;
    while (stack->size > 0)
    {
        next = current->next;
        free(current);
        current = next;
        stack->size--;
    }
    stack->top = NULL;
}

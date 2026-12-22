/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaitalla <oaitalla@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:34:35 by oaitalla          #+#    #+#             */
/*   Updated: 2026/12/21 16:41:21 by oaitalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void    pa(t_stack *a, t_stack *b)
{
    t_node  *node;
    
    if (b->size == 0)
        return;
    
    node = b->top;
    
    if (b->size == 1)
        b->top = NULL;
    else
    {
        b->top = node->next;
        b->top->prev = node->prev;
        b->top->prev->next = b->top;
    }
    b->size--;
    
    if (a->size == 0)
    {
        node->next = node;
        node->prev = node;
        a->top = node;
    }
    else
    {
        node->next = a->top;
        node->prev = a->top->prev;

        a->top->prev->next = node;
        a->top->prev = node;
        
        a->top = node;
    }
    a->size++;
}

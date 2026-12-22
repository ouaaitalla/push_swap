/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaitalla <oaitalla@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 09:53:06 by oaitalla          #+#    #+#             */
/*   Updated: 2026/12/22 10:00:05 by oaitalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void pb(t_stack *a, t_stack *b)
{
    t_node *node;
    
    if (a->size == 0)
        return ;
    
    node = a->top;
    if (a->size == 1)
        a->top = NULL;
    else 
    {
        a->top = node->next;
        a->top->prev = node->prev;
        a->top->prev->next = a->top;
    }
    a->size--;
    if (b->size == 0)
    {
        node->next = node;
        node->prev = node;
        b->top = node;
    }
    else
    {
        node->next = b->top;
        node->prev = b->top->prev;
        
        b->top->prev->next = node;
        b->top->prev = node;
        b->top = node;
    }
    b->size++;
}

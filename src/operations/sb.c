/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaitalla <oaitalla@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:55:36 by oaitalla          #+#    #+#             */
/*   Updated: 2026/12/21 16:06:11 by oaitalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void    sb(t_stack *b)
{
    t_node  *first;
    t_node  *second;
    int     temp;

    if (b->size < 2)
        return ;

    first = b->top;
    second = first->next;

    temp = first->value;
    first->value = second->value;
    second->value = temp;

    temp = first->index;
    first->index = second->index;
    second->index = temp;
}

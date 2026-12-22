/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaitalla <oaitalla@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:53:09 by oaitalla          #+#    #+#             */
/*   Updated: 2026/12/21 15:53:20 by oaitalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../../include/push_swap.h"

void    sa(t_stack *a)
{
    t_node  *first;
    t_node  *second;
    int     temp;

    if (a->size < 2)
        return ;

    first = a->top;
    second = first->next;

    temp = first->value;
    first->value = second->value;
    second->value = temp;

    temp = first->index;
    first->index = second->index;
    second->index = temp;
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouaaitalla <ouaaitalla@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:54:35 by ouaaitalla        #+#    #+#             */
/*   Updated: 2026/12/23 18:00:20 by ouaaitalla       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int parse_number(const char *str, int *result)
{
    long num = 0;
    int sign = 1;
    if (!str || !*str)
        return 0; // Invalid input
    if (*str == '-' || *str == '+')
    {
        if (*str == '-')
            sign = -1;
        str++;
    }
    if (!*str)
        return 0; // Invalid input after sign
    while (*str)
    {
        if (*str < '0' || *str > '9')
            return 0; // Invalid character
        num = num * 10 + (*str - '0');
        if (sign == 1 && num > INT_MAX)
            return 0; // Overflow
        if (sign == -1 && num > (long)INT_MAX + 1)
            return 0;
        str++;
    }
    *result = (int)(num * sign);
    return 1; // Success
}

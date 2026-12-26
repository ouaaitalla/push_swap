/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouaaitalla <ouaaitalla@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:05:29 by ouaaitalla        #+#    #+#             */
/*   Updated: 2026/12/23 18:17:33 by ouaaitalla       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../../include/push_swap.h"

static int is_space(char c)
{
    return (c == ' ' || (c >= 9 && c <= 13));
}

static int count_tokens(const char *str)
{
    int count;

    count = 0;
    while (*str)
    while (*str)
    {
        while (*str && is_space(*str))
            str++;
        if (*str)
        {
            count++;
            while (*str && !is_space(*str))
                str++;
        }
    }
    return (count);
}

static char *copy_token(const char *start, int len)
{
    char    *token;
    int     i;

    token = malloc(sizeof(char) * (len + 1));
    if (!token)
        return (NULL);
    i = 0;
    while (i < len)
    {
        token[i] = start[i];
        i++;
    }
    token[i] = '\0';
    return (token);
}

static void free_tokens(char **tokens, int count)
{
    int i;

    i = 0;
    while (i < count)
    {
        free(tokens[i]);
        i++;
    }
    free(tokens);
}

char **split_arguments(int argc, char **argv)
{
    char    **tokens;
    int     total;
    int     i;
    int     j;
    int     len;

    total = 0;
    i = 1;
    while (i < argc)
    {
        total += count_tokens(argv[i]);
        i++;
    }
    if (total == 0)
        return (NULL);
    tokens = malloc(sizeof(char *) * (total + 1));
    if (!tokens)
        return (NULL);
    i = 1;
    j = 0;
    while (i < argc)
    {
        while (*argv[i])
        {
            while (*argv[i] && is_space(*argv[i]))
                argv[i]++;
            if (*argv[i])
            {
                len = 0;
                while (argv[i][len] && !is_space(argv[i][len]))
                    len++;
                tokens[j] = copy_token(argv[i], len);
                if (!tokens[j])
                    return (free_tokens(tokens, j), NULL);
                j++;
                argv[i] += len;
            }
        }
        i++;
    }
    tokens[j] = NULL;
    return (tokens);
}

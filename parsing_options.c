/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_options.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:35:29 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/16 16:14:28 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_strcmp(char *s1, char *s2)
{
    while (*s2 && *s1 == *s2)
    {
        s1++;
        s2++;
    }
    return (*s1 - *s2);
}
int cheks_strategy(t_options *options, int chek, int *already_found)
{
    if (*already_found == 1)
        return (0);
    *already_found = 1;
    options->strategy = chek;
    return (1);
}
int validat_options(char *str, t_options *options, int *already_found)
{
    if (!ft_strcmp(str, "--bench"))
    {
        if(options->bench == 1)
            return (0);
        options->bench = 1;
        return (1);
    }
    else if (!ft_strcmp(str, "--simple"))
        return (cheks_strategy(options, SIMPLE, already_found));
    else if (!ft_strcmp(str, "--medium"))
        return (cheks_strategy(options, MEDIOM, already_found));
    else if (!ft_strcmp(str, "--complex"))
        return (cheks_strategy(options, COMPLEX, already_found));
    else if (!ft_strcmp(str, "--adaptive"))
        return (cheks_strategy(options, ADAPTIVE, already_found));
    return (0);
}
int parsing_options(int argc, char **argv, t_options *options)
{
    int i;
    int already_found;

    already_found = 0;
    options->strategy = ADAPTIVE;
    options->bench = 0;
    i = 1;
    while (i < argc && validat_options(argv[i], options, &already_found))
            i++;
    return (i);
}
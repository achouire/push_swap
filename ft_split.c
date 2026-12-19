/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:11:27 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/16 10:45:52 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char **free_split(char **str)
{
    int i;

    i = 0;
    while (str[i])
    {
        free(str[i]);
        i++;
    }
    free(str);
    str = NULL;
    return (str);
}
int count_word(char *str, char c)
{
    int count;

    count = 0;
    while (*str)
    {
        while (*str && *str == c)
            str++;
        if (*str)
            count++;
        while (*str && *str != c)
            str++;
    }
    return (count);
}
char *copy_word(char *dest, char *src, int start, int size)
{
    int i;

    i = 0;
    while (start < size)
    {
        dest[i] = src[start];
        i++;
        start++;   
    }
    dest[i] = '\0';
    return (dest);
}
char **fill_split(char *str, char c, char **split)
{
    int j;
    int start;
    int i;
    
    i = 0;
    j = 0;
    while(str[i])
    {
        while (str[i] && str[i] == c)
            i++;
        if(!str[i])
            break;
        start = i;
        while (str[i] && str[i] != c)
            i++;
        split[j] = malloc((i - start) + 1);
        if (!split[j])
            return (free_split(split));
        split[j] = copy_word(split[j], str, start, i);
        j++;
    }
    split[j] = NULL;
    return (split);
}
char **ft_split(char *str, char c)
{
    char **split;

    split = malloc((count_word(str, c) + 1) * sizeof(char *));
    if(!split)
        return (NULL);
    return (fill_split(str, c, split));
}

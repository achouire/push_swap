/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_tokens.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 07:40:48 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/05 17:09:03 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	ft_atoi(char *str)
{
	size_t	i;
	int		signe;
	int		res;

	res = 0;
	signe = 1;
	i = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			signe *= -1;
		i++;
	}
	while (str[i])
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (signe * res);
}

int	*convert_tokens(char **tokens, size_t count)
{
	size_t	i;
	int		*elements;

	elements = malloc(count * (sizeof (int)));
	if (!elements)
		return (NULL);
	i = 0;
	while (i < count)
	{
		elements[i] = ft_atoi(tokens[i]);
		i++;
	}
	return (elements);
}

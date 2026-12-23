/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_number.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:20:25 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/23 00:41:15 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	fill_stack(char *arg, t_stack **stack_a)
{
	int		*element;
	t_stack	*new;

	element = ft_atoi(arg, &element);
	if (!element)
		return (0);
	new = ft_lstnew(element);
	free(element);
	if (!new)
		return (0);
	if (!*stack_a)
		*stack_a = new;
	else
		*stack_a = ft_lstadd_back(stack_a, new);
	if (!cheks_duplicat(*stack_a))
		return (0);
	return (1);
}

int	check(char **arg)
{
	int	i;

	if (!arg)
		return (0);
	i = 0;
	while (arg[i])
	{
		if (!*arg[i])
			return (0);
		if ((arg[i][0] == '+' && arg[i][1] == '\0')
		|| (arg[i][0] == '-' && arg[i][1] == '\0'))
			return (0);
		i++;
	}
	return (1);
}

int	get_arg(char *str, t_stack **stack_a)
{
	char	**arg;
	int		i;

	i = 0;
	arg = ft_split(str);
	if (!check(arg))
	{
		free_split(arg);
		return (0);
	}
	while (arg[i] != NULL)
	{
		if (!fill_stack(arg[i], stack_a))
		{
			free_split(arg);
			ft_lstclear(stack_a);
			return (0);
		}
		i++;
	}
	free_split(arg);
	return (1);
}

int	parsing_number(int argc, char **argv, t_stack **stack_a, int start)
{
	while (start < argc)
	{
		if (!get_arg(argv[start], stack_a))
			return (0);
		start++;
	}
	return (1);
}

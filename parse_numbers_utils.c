/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 11:07:03 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/22 12:24:05 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*alloc_and_fills(char *str, int **element, int num)
{
	*element = malloc(sizeof(int *));
	if (!*element)
		return (0);
	if (!ft_strcmp(str, "-2147483648"))
	{
		**element = num;
		return (*element);
	}
	**element = num;
	return (*element);
}

int	*ft_atoi(char *str, int **element)
{
	int	signe;
	int	i;
	int	tmp;
	int	res;

	res = 0;
	signe = 1;
	i = 0;
	if (!ft_strcmp(str, "-2147483648"))
		return (alloc_and_fills(str, element, -2147483648));
	if (str[i] == '-' || str[i] == '+')
		signe = 1 - 2 * (str[i++] == '-');
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		tmp = res;
		res = res * 10 + (str[i++] - '0');
		if (tmp != (res / 10))
			return (0);
	}
	return (alloc_and_fills(str, element, signe * res));
}

int	cheks_duplicat(t_stack *stack)
{
	t_stack	*loop;

	while (stack)
	{
		loop = stack->next;
		while (loop)
		{
			if (stack->content == loop->content)
				return (0);
			loop = loop->next;
		}
		stack = stack->next;
	}
	return (1);
}

void	iniz(t_sum_op *sum_op)
{
	(*sum_op).sum_pa = 0;
	(*sum_op).sum_pb = 0;
	(*sum_op).sum_ra = 0;
	(*sum_op).sum_rb = 0;
	(*sum_op).sum_rr = 0;
	(*sum_op).sum_rra = 0;
	(*sum_op).sum_rrb = 0;
	(*sum_op).sum_rrr = 0;
	(*sum_op).sum_sa = 0;
	(*sum_op).sum_sb = 0;
	(*sum_op).sum_ss = 0;
}

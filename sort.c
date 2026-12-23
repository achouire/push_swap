/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 22:19:03 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/23 00:12:34 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	get_min_pos(t_stack **stack_a, size_t *max_pos, size_t n)
{
	t_stack	*tmp;

	tmp = *stack_a;
	*max_pos = 0;
	while (tmp)
	{
		if (tmp->index == (int)n)
			return ;
		(*max_pos)++;
		tmp = tmp->next;
	}
}

void	get_max_pos(t_stack **stack_a, size_t *max_pos, size_t n)
{
	t_stack	*tmp;

	tmp = *stack_a;
	*max_pos = 0;
	while (tmp)
	{
		if (tmp->index == (int)n - 1)
			return ;
		(*max_pos)++;
		tmp = tmp->next;
	}
}

void	sort_tree(t_stack **stack_a, t_sum_op *sum_op)
{
	size_t	max;

	get_max_pos(stack_a, &max, 3);
	if (max == 0)
	{
		ra(stack_a, sum_op);
		if ((*stack_a)->index == 1)
			sa(*stack_a, sum_op);
	}
	else if (max == 1)
	{
		rra(stack_a, sum_op);
		if ((*stack_a)->index == 1)
			sa(*stack_a, sum_op);
	}
	else if (max == 2)
	{
		if ((*stack_a)->index == 1)
			sa(*stack_a, sum_op);
	}
}

void	sort_four(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op)
{
	size_t	min;
	size_t	i;
	size_t	count;
	size_t	n;

	i = 0;
	n = 5;
	while (i < 2)
	{
		get_min_pos(stack_a, &min, i);
		if (min > 2)
		{
			count = 0;
			while (count++ < n - min)
				rra(stack_a, sum_op);
		}
		else
		{
			while (min--)
				ra(stack_a, sum_op);
		}
		pb(stack_a, stack_b, sum_op);
		n--;
		i++;
	}
}

void	ft_sort(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op)
{
	assign_index(*stack_a);
	if (ft_lstsize(*stack_a) == 3)
		sort_tree(stack_a, sum_op);
	else
	{
		sort_four(stack_a, stack_b, sum_op);
		sort_tree(stack_a, sum_op);
		while (*stack_b)
			pa(stack_a, stack_b, sum_op);
	}
}

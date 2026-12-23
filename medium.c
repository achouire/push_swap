/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:11:38 by irebah            #+#    #+#             */
/*   Updated: 2026/12/23 00:14:30 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_max_rank_position(t_stack *stack_b)
{
	t_stack	*tmp;
	int		max_rank;
	int		position;
	int		i;

	tmp = stack_b;
	max_rank = tmp->rank;
	position = 0;
	i = 0;
	while (tmp)
	{
		if (tmp->rank > max_rank)
		{
			max_rank = tmp->rank;
			position = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (position);
}

void	rank_function(t_stack **stack_a)
{
	t_stack	*tmp1;
	t_stack	*tmp2;
	int		rank;

	tmp1 = *stack_a;
	while (tmp1)
	{
		rank = 0;
		tmp2 = *stack_a;
		while (tmp2)
		{
			if (tmp1->content > tmp2->content)
				rank++;
			tmp2 = tmp2->next;
		}
		tmp1->rank = rank;
		tmp1 = tmp1->next;
	}
}

static void	push_back(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op)
{
	int	position;
	int	stack_size;

	while (*stack_b)
	{
		stack_size = ft_lstsize(*stack_b);
		position = find_max_rank_position(*stack_b);
		if (position > 0)
			call_operation_b(position, stack_size, stack_b, sum_op);
		pa(stack_a, stack_b, sum_op);
	}
}

void	ft_medium(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op)
{
	int	limit;
	int	size;
	int	chunks;
	int	chank_size;

	chank_size = 0;
	helper(stack_a, &chank_size);
	size = ft_lstsize(*stack_a);
	chunks = chank_size;
	limit = chank_size;
	while (chunks-- > 0)
	{
		size = ft_lstsize(*stack_a);
		while (size-- > 0)
		{
			if ((*stack_a)->rank < limit)
				pb(stack_a, stack_b, sum_op);
			else
				ra(stack_a, sum_op);
		}
		limit += chank_size;
	}
	push_back(stack_a, stack_b, sum_op);
}

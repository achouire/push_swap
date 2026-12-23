/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 09:49:57 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/22 22:44:41 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	get_position(t_stack **stack_a, size_t *pos, size_t *min_pos)
{
	t_stack	*min;
	t_stack	*tmp;

	min = *stack_a;
	tmp = *stack_a;
	*min_pos = 0;
	*pos = 0;
	while (tmp)
	{
		if ((tmp->content < min->content))
		{
			min = tmp;
			*min_pos = *pos;
		}
		(*pos)++;
		tmp = tmp->next;
	}
}

void	call_ra(t_stack **stack_a, size_t size, t_sum_op *sum_op)
{
	while (size)
	{
		ra(stack_a, sum_op);
		size--;
	}
}

void	call_rra(t_stack **stack_a, size_t size, t_sum_op *sum_op)
{
	while (size)
	{
		rra (stack_a, sum_op);
		size--;
	}
}

void	simple(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op)
{
	size_t	pos;
	size_t	min_pos;

	if (ft_lstsize(*stack_a) == 3 || ft_lstsize(*stack_a) == 5)
	{
		ft_sort(stack_a, stack_b, sum_op);
		return ;
	}
	while (1)
	{
		get_position(stack_a, &pos, &min_pos);
		pos -= min_pos;
		if (min_pos < pos)
			call_ra(stack_a, min_pos, sum_op);
		else
			call_rra(stack_a, pos, sum_op);
		if ((*stack_a)->next == NULL)
			break ;
		pb(stack_a, stack_b, sum_op);
	}
	while (*stack_b)
		pa(stack_a, stack_b, sum_op);
}

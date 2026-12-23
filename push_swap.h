/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:40:44 by irebah            #+#    #+#             */
/*   Updated: 2026/12/23 00:38:14 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_sum_op
{
	unsigned int		sum_pa;
	unsigned int		sum_pb;
	unsigned int		sum_ra;
	unsigned int		sum_rb;
	unsigned int		sum_rr;
	unsigned int		sum_rra;
	unsigned int		sum_rrb;
	unsigned int		sum_rrr;
	unsigned int		sum_sa;
	unsigned int		sum_sb;
	unsigned int		sum_ss;
}	t_sum_op;

typedef struct s_a
{
	int			index;
	int			content;
	int			rank;
	struct s_a	*next;
}	t_stack;

typedef struct s_options
{
	int			bench;
	t_strategy	strategy;
}	t_options;

t_stack	*ft_lstnew(int *value);
void	ft_lstadd_front(t_stack **lst, t_stack *new);
t_stack	*ft_lstadd_back(t_stack **stack, t_stack *new);
void	ft_lstclear(t_stack **lst);
int		ft_lstsize(t_stack *stack_a);

void	sa(t_stack *stack_a, t_sum_op *sum_op);
void	sb(t_stack *stack_b, t_sum_op *sum_op);
void	ss(t_stack *stack_a, t_stack *stack_b, t_sum_op *sum_op);

void	pa(t_stack **a, t_stack **b, t_sum_op *sum_op);
void	pb(t_stack **a, t_stack **b, t_sum_op *sum_op);

void	ra(t_stack **a, t_sum_op *sum_op);
void	rb(t_stack **b, t_sum_op *sum_op);
void	rr(t_stack **a, t_stack **b, t_sum_op *sum_op);

void	rra(t_stack **a, t_sum_op *sum_op);
void	rrb(t_stack **b, t_sum_op *sum_op);
void	rrr(t_stack **a, t_stack **b, t_sum_op *sum_op);

void	iniz(t_sum_op *sum_op);
char	**ft_split(char *str);
int		cheks_duplicat(t_stack *stack);
void	helper(t_stack **stack_a, int *chank_size);
int		*ft_atoi(char *str, int **element);
char	**free_split(char **str);

int		parsing_options(int argc, char **argv, t_options *options);
int		ft_strcmp(char *s1, char *s2);
int		parsing_number(int argc, char **argv, t_stack **stack_a, int start);

float	compute_disorder(t_stack *stack_a);
void	print_disorder(float disorder);
void	print_uint(unsigned int nb);

void	ft_sort(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op);
void	simple(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op);
void	radix_sort(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op);
void	ft_medium(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op);
int		assign_index(t_stack *stack_a);
void	get_position(t_stack **stack_a, size_t *pos, size_t *min_pos);

void	run_strategy(t_stack **stack_a, t_stack **stack_b, t_options *chose,
			t_sum_op *sum_op);

void	call_operation_b(int position, int stack_size, t_stack **stack_b,
			t_sum_op *sum_op);
void	rank_function(t_stack **stack_a);
void	benchmark_p1(t_options *options, float disorder);
void	benchmark_p2(t_options *options, t_sum_op *sum_op);
void	benchmark_p3(t_options *options, t_sum_op *sum_op);

#endif
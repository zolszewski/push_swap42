/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 08:12:01 by zoolszew          #+#    #+#             */
/*   Updated: 2025/01/16 11:59:07 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	rev_rotate(t_stack_node **stack)
{
	t_stack_node	*last;

	if (!*stack || !(*stack)->next)
		return ;
	last = get_last(*stack);
	(*(*last).prev).next = NULL;
	(*last).next = *stack;
	(*last).prev = NULL;
	*stack = last;
	(*(*last).next).prev = last;
}

void	rra(t_stack_node **a, bool print)
{
	rev_rotate(a);
	if (!print)
		write(1, "rra\n", 4);
}

void	rrb(t_stack_node **b, bool print)
{
	rev_rotate(b);
	if (!print)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack_node **a, t_stack_node **b, bool print)
{
	rev_rotate(a);
	rev_rotate(b);
	if (!print)
		write(1, "rrr\n", 4);
}

void	rev_rotate_both(t_stack_node **a, \
						t_stack_node **b, t_stack_node *fastest_node)
{
	while (*b != (*fastest_node).target_node
		&& *a != fastest_node)
		rrr(a, b, false);
	current_index(*a);
	current_index(*b);
}

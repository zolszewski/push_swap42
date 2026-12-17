/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 08:12:24 by zoolszew          #+#    #+#             */
/*   Updated: 2025/01/16 12:01:51 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	rotate(t_stack_node **stack)
{
	t_stack_node	*last_node;

	if (!*stack || !(*stack)->next)
		return ;
	last_node = get_last(*stack);
	(*last_node).next = *stack;
	*stack = (*stack)->next;
	(*stack)->prev = NULL;
	(*last_node).next->prev = last_node;
	(*(*last_node).next).next = NULL;
}	

void	ra(t_stack_node **a, bool print)
{
	rotate(a);
	if (!print)
		write(1, "ra\n", 3);
}

void	rb(t_stack_node **b, bool print)
{
	rotate(b);
	if (!print)
		write(1, "rb\n", 3);
}

void	rr(t_stack_node **a, t_stack_node **b, bool print)
{
	rotate(a);
	rotate(b);
	if (!print)
		write(1, "rr\n", 3);
}

void	rotate_both(t_stack_node **a, \
						t_stack_node **b, t_stack_node *fastest_node)
{
	while (*b != (*fastest_node).target_node
		&& *a != fastest_node)
		rr(a, b, false);
	current_index(*a);
	current_index(*b);
}

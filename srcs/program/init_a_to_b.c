/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_a_to_b.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 08:16:02 by zoolszew          #+#    #+#             */
/*   Updated: 2025/01/16 11:09:24 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	current_index(t_stack_node *stack)
{
	int	i;
	int	median;

	i = 0;
	if (!stack)
		return ;
	median = stack_len(stack) / 2;
	while (stack)
	{
		(*stack).index = i;
		if (i <= median)
			(*stack).higher_med = true;
		else
			(*stack).higher_med = false;
		stack = (*stack).next;
		i++;
	}
}

static void	set_target_a(t_stack_node *a, t_stack_node *b)
{
	t_stack_node	*current_b;
	t_stack_node	*target_node;
	long			get_index;

	while (a)
	{
		get_index = LONG_MIN;
		current_b = b;
		while (current_b)
		{
			if ((*current_b).nbr < (*a).nbr \
					&& (*current_b).nbr > get_index)
			{
				get_index = (*current_b).nbr;
				target_node = current_b;
			}
			current_b = current_b->next;
		}
		if (get_index == LONG_MIN)
			(*a).target_node = get_max(b);
		else
			(*a).target_node = target_node;
		a = (*a).next;
	}		
}

static void	set_cost_a(t_stack_node *a, t_stack_node *b)
{
	int	len_a;
	int	len_b;

	len_a = stack_len(a);
	len_b = stack_len(b);
	while (a)
	{
		(*a).push_cost = (*a).index;
		if (!((*a).higher_med))
			(*a).push_cost = len_a - ((*a).index);
		if ((*(*a).target_node).higher_med)
			(*a).push_cost += (*(*a).target_node).index;
		else
			(*a).push_cost += len_b - ((*(*a).target_node).index);
		a = (*a).next;
	}
}

void	set_fastest(t_stack_node *stack)
{
	long			fastest_value;
	t_stack_node	*fastest_node;

	if (!stack)
		return ;
	fastest_value = LONG_MAX;
	while (stack)
	{
		if ((*stack).push_cost < fastest_value)
		{
			fastest_value = (*stack).push_cost;
			fastest_node = stack;
		}
		stack = (*stack).next;
	}
	(*fastest_node).fastest = true;
}

void	init_nodes_a(t_stack_node *a, t_stack_node *b)
{
	current_index(a);
	current_index(b);
	set_target_a(a, b);
	set_cost_a(a, b);
	set_fastest(a);
}

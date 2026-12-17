/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 08:17:44 by zoolszew          #+#    #+#             */
/*   Updated: 2025/01/16 12:09:38 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static long	ft_atol(const char *s)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	while (*s == ' ' || *s == '\t' || *s == '\n' || \
			*s == '\r' || *s == '\f' || *s == '\v')
		s++;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign *= -1;
		s++;
	}
	while (ft_isdigit(*s))
			result = result * 10 + (*s++ - '0');
	return (result * sign);
}

static void	add_node(t_stack_node **stack, int n)
{
	t_stack_node	*node;
	t_stack_node	*last_node;

	if (!stack)
		return ;
	node = malloc (sizeof (t_stack_node));
	if (!node)
		return ;
	(*node).next = NULL;
	(*node).nbr = n;
	(*node).fastest = 0;
	if (!(*stack))
	{
		*stack = node;
		(*node).prev = NULL;
	}
	else
	{
		last_node = get_last(*stack);
		(*last_node).next = node;
		(*node).prev = last_node;
	}
}

void	init_stack_a(t_stack_node **a, char **argv, int argc)
{
	long	n;
	int		i;

	i = 0;
	while (argv[i])
	{
		if (error_syntax(argv[i]))
			free_errors(a, argc, argv - 1);
		n = ft_atol(argv[i]);
		if (n > INT_MAX || n < INT_MIN)
		{
			free_errors(a, argc, argv - 1);
		}
		if (error_double(*a, (int)n))
			free_errors(a, argc, argv - 1);
		add_node(a, (int)n);
		i++;
	}		
}

t_stack_node	*get_fastest(t_stack_node *stack)
{
	if (!stack)
		return (NULL);
	while (stack)
	{
		if ((*stack).fastest)
			return (stack);
		stack = (*stack).next;
	}
	return (NULL);
}

void	set_target(t_stack_node **stack,
						t_stack_node *top_node,
						char stack_name)
{
	while (*stack != top_node)
	{
		if (stack_name == 'a')
		{
			if ((*top_node).higher_med)
				ra(stack, false);
			else
				rra(stack, false);
		}
		else if (stack_name == 'b')
		{
			if ((*top_node).higher_med)
				rb(stack, false);
			else
				rrb(stack, false);
		}	
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_errors.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 08:15:32 by zoolszew          #+#    #+#             */
/*   Updated: 2025/01/16 13:14:24 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"
#include <stdio.h>

int	error_syntax(char *str_n)
{	
	int	i;

	i = 0;
	if (!(*str_n == '+'
			|| *str_n == '-'
			|| (*str_n >= '0' && *str_n <= '9')))
		return (1);
	if ((*str_n == '+'
			|| *str_n == '-')
		&& !(str_n[1] >= '0' && str_n[1] <= '9'))
		return (1);
	while (*++str_n)
	{
		while (!(str_n[i] >= '0' && str_n[i] <= '9'))
			return (1);
	}
	return (0);
}

int	error_double(t_stack_node *a, int n)
{
	if (!a)
		return (0);
	while (a)
	{
		if ((*a).nbr == n)
			return (1);
		a = (*a).next;
	}
	return (0);
}

void	free_stack(t_stack_node **stack)
{
	t_stack_node	*tmp;
	t_stack_node	*current;

	if (!stack)
		return ;
	current = *stack;
	while (current)
	{
		tmp = (*current).next;
		(*current).nbr = 0;
		free(current);
		current = tmp;
	}
	*stack = NULL;
}

void	free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
	tab = NULL;
}

void	free_errors(t_stack_node **a, int argc, char *argv[])
{
	if (argc == 2)
		free_tab(argv);
	free_stack(a);
	write(2, "Error\n", 6);
	exit(1);
}

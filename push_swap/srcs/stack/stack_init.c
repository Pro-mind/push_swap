/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:37:57 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:37:59 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_stack	*stack_new(int value)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->index = -1;
	new->next = NULL;
	return (new);
}

void	stack_add_back(t_stack **stack, t_stack *new_node)
{
	t_stack	*last;

	if (!stack || !new_node)
		return ;
	if (!*stack)
	{
		*stack = new_node;
		return ;
	}
	last = get_last_stack(*stack);
	last->next = new_node;
}

void	init_stack(t_stack **a, char **args, int is_split)
{
	long	n;
	int		i;

	i = 0;
	while (args[i])
	{
		n = ft_atoi_ps(args[i]);
		if (n == 2147483648L || has_duplicates(*a, (int)n))
			error_exit(a, args, is_split);
		stack_add_back(a, stack_new((int)n));
		i++;
	}
	index_stack(a);
}

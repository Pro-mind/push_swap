/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_index.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:37:40 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:37:43 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	index_stack(t_stack **a)
{
	t_stack	*curr;
	t_stack	*min_node;
	int		i;
	int		size;

	size = stack_size(*a);
	i = 0;
	while (i < size)
	{
		curr = *a;
		min_node = NULL;
		while (curr)
		{
			if (curr->index == -1
				&& (!min_node
					|| curr->value < min_node->value))
				min_node = curr;
			curr = curr->next;
		}
		if (min_node)
			min_node->index = i++;
	}
}

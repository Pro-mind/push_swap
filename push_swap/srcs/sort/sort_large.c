/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:36:16 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:36:20 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	get_range(int size)
{
	if (size <= 100)
		return (15);
	return (35);
}

static void	push_to_b(t_stack **a, t_stack **b, int *i, int range)
{
	if ((*a)->index <= *i)
	{
		pb(b, a, 1);
		rb(b, 1);
		(*i)++;
	}
	else if ((*a)->index <= *i + range)
	{
		pb(b, a, 1);
		(*i)++;
	}
	else
		ra(a, 1);
}

static void	push_back_to_a(t_stack **a, t_stack **b)
{
	int	pos;
	int	size;

	pos = get_max_index_pos(*b);
	size = stack_size(*b);
	if (pos <= size / 2)
		while (pos--)
			rb(b, 1);
	else
		while (pos++ < size)
			rrb(b, 1);
	pa(a, b, 1);
}

void	sort_large(t_stack **a, t_stack **b)
{
	int	i;
	int	range;

	i = 0;
	range = get_range(stack_size(*a));
	while (*a)
		push_to_b(a, b, &i, range);
	while (*b)
		push_back_to_a(a, b);
}

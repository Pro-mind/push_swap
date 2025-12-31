/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:36:33 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:36:36 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	sort_three(t_stack **a)
{
	int	f;
	int	s;
	int	t;

	f = (*a)->index;
	s = (*a)->next->index;
	t = (*a)->next->next->index;
	if (f > s && s < t && f < t)
		sa(a, 1);
	else if (f > s && s > t)
	{
		sa(a, 1);
		rra(a, 1);
	}
	else if (f > s && s < t && f > t)
		ra(a, 1);
	else if (f < s && s > t && f < t)
	{
		sa(a, 1);
		ra(a, 1);
	}
	else if (f < s && s > t && f > t)
		rra(a, 1);
}

static void	push_min_to_b(t_stack **a, t_stack **b)
{
	int	pos;
	int	size;

	pos = get_min_pos(*a);
	size = stack_size(*a);
	if (pos <= size / 2)
		while (pos--)
			ra(a, 1);
	else
		while (pos++ < size)
			rra(a, 1);
	pb(b, a, 1);
}

void	sort_small(t_stack **a, t_stack **b)
{
	int	size;

	size = stack_size(*a);
	if (size == 2)
		sa(a, 1);
	else if (size == 3)
		sort_three(a);
	else
	{
		while (stack_size(*a) > 3)
			push_min_to_b(a, b);
		sort_three(a);
		while (*b)
			pa(a, b, 1);
	}
}

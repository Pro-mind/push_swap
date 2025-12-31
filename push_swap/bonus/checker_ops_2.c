/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 16:11:23 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 16:11:39 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/checker.h"

void	checker_ra(t_stack **a)
{
	ra(a, 0);
}

void	checker_rb(t_stack **b)
{
	rb(b, 0);
}

void	checker_rr(t_stack **a, t_stack **b)
{
	rr(a, b, 0);
}

void	checker_rra(t_stack **a)
{
	rra(a, 0);
}

void	checker_rrb(t_stack **b)
{
	rrb(b, 0);
}

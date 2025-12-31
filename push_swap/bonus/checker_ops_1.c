/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops_1.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 16:11:10 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 16:11:13 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/checker.h"

void	checker_sa(t_stack **a)
{
	sa(a, 0);
}

void	checker_sb(t_stack **b)
{
	sb(b, 0);
}

void	checker_ss(t_stack **a, t_stack **b)
{
	ss(a, b, 0);
}

void	checker_pa(t_stack **a, t_stack **b)
{
	pa(a, b, 0);
}

void	checker_pb(t_stack **b, t_stack **a)
{
	pb(b, a, 0);
}

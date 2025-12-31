/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_exec.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:39:53 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:39:56 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/checker.h"

void	execute_operation(t_stack **a, t_stack **b, char *op)
{
	if (!ft_strncmp(op, "sa\n", 3))
		checker_sa(a);
	else if (!ft_strncmp(op, "sb\n", 3))
		checker_sb(b);
	else if (!ft_strncmp(op, "ss\n", 3))
		checker_ss(a, b);
	else if (!ft_strncmp(op, "pa\n", 3))
		checker_pa(a, b);
	else if (!ft_strncmp(op, "pb\n", 3))
		checker_pb(b, a);
	else if (!ft_strncmp(op, "ra\n", 3))
		checker_ra(a);
	else if (!ft_strncmp(op, "rb\n", 3))
		checker_rb(b);
	else if (!ft_strncmp(op, "rr\n", 3))
		checker_rr(a, b);
	else if (!ft_strncmp(op, "rra\n", 4))
		checker_rra(a);
	else if (!ft_strncmp(op, "rrb\n", 4))
		checker_rrb(b);
	else if (!ft_strncmp(op, "rrr\n", 4))
		checker_rrr(a, b);
	else
		error_checker(a, b);
}

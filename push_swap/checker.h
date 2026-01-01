/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 16:32:52 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 16:32:55 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "push_swap.h"

char	*read_line(int fd);
void	execute_operation(t_stack **a, t_stack **b, char *op);
void	error_checker(t_stack **a, t_stack **b);
void	checker_sa(t_stack **a);
void	checker_sb(t_stack **b);
void	checker_ss(t_stack **a, t_stack **b);
void	checker_pa(t_stack **a, t_stack **b);
void	checker_pb(t_stack **b, t_stack **a);
void	checker_ra(t_stack **a);
void	checker_rb(t_stack **b);
void	checker_rr(t_stack **a, t_stack **b);
void	checker_rra(t_stack **a);
void	checker_rrb(t_stack **b);
void	checker_rrr(t_stack **a, t_stack **b);

#endif

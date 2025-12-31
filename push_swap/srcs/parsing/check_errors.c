/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_errors.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:34:47 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:34:50 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	error_exit(t_stack **a, char **args, int is_split)
{
	if (a && *a)
		free_stack(a);
	if (is_split && args)
		free_matrix(args);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

int	has_duplicates(t_stack *a, int n)
{
	while (a)
	{
		if (a->value == n)
			return (1);
		a = a->next;
	}
	return (0);
}

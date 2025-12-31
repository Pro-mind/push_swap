/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:32:20 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:32:25 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static char	**get_args(int ac, char **av, int *is_split)
{
	char	**args;

	*is_split = 0;
	if (ac == 2)
	{
		args = ft_split(av[1], ' ');
		*is_split = 1;
	}
	else
		args = av + 1;
	return (args);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	char	**args;
	int		is_split;

	if (ac < 2)
		return (0);
	a = NULL;
	b = NULL;
	args = get_args(ac, av, &is_split);
	if (!args || !args[0])
		error_exit(NULL, args, is_split);
	init_stack(&a, args, is_split);
	if (!is_sorted(a))
		sort_stack(&a, &b);
	free_stack(&a);
	free_stack(&b);
	if (is_split)
		free_matrix(args);
	return (0);
}

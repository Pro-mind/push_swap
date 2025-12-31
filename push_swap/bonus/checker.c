/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:39:28 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:39:29 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/checker.h"

static void	read_commands(t_stack **a, t_stack **b)
{
	char	*line;

	while (1)
	{
		line = read_line(0);
		if (!line)
			break ;
		execute_operation(a, b, line);
		free(line);
	}
}

static int	handle_args_error(char **args, int is_split)
{
	ft_putstr_fd("Error\n", 2);
	if (is_split)
		free_matrix(args);
	return (1);
}

static void	cleanup(t_stack **a, t_stack **b, char **args, int is_split)
{
	free_stack(a);
	free_stack(b);
	if (is_split)
		free_matrix(args);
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
	is_split = (ac == 2);
	args = parse_args(ac, av);
	if (!args || !args[0])
		return (handle_args_error(args, is_split));
	init_stack(&a, args, is_split);
	read_commands(&a, &b);
	if (is_sorted(a) && !b)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	cleanup(&a, &b, args, is_split);
	return (0);
}

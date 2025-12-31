/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:43:27 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 15:43:30 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/checker.h"

char	*read_line(int fd)
{
	char	*line;
	char	buffer[2];
	char	*temp;
	int		bytes;

	line = ft_strdup("");
	while (1)
	{
		bytes = read(fd, buffer, 1);
		if (bytes <= 0)
			break ;
		buffer[1] = '\0';
		temp = ft_strjoin(line, buffer);
		free(line);
		line = temp;
		if (buffer[0] == '\n')
			break ;
	}
	if (bytes <= 0 && line[0] == '\0')
	{
		free(line);
		return (NULL);
	}
	return (line);
}

void	error_checker(t_stack **a, t_stack **b)
{
	if (a && *a)
		free_stack(a);
	if (b && *b)
		free_stack(b);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

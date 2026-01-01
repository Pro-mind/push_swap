/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbarbaq <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 16:33:28 by sbarbaq           #+#    #+#             */
/*   Updated: 2025/12/30 16:33:32 by sbarbaq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

// Parsing & Stack
char	**parse_args(int ac, char **av);
void	init_stack(t_stack **a, char **args, int is_split);
void	error_exit(t_stack **a, char **args, int is_split);
void	free_matrix(char **str);
long	ft_atoi_ps(const char *str);
t_stack	*stack_new(int value);
void	stack_add_back(t_stack **stack, t_stack *new_node);
int		stack_size(t_stack *stack);
t_stack	*get_last_stack(t_stack *stack);
void	free_stack(t_stack **stack);
void	index_stack(t_stack **a);

// Operations
void	sa(t_stack **a, int print);
void	sb(t_stack **b, int print);
void	ss(t_stack **a, t_stack **b, int print);
void	pa(t_stack **a, t_stack **b, int print);
void	pb(t_stack **b, t_stack **a, int print);
void	ra(t_stack **a, int print);
void	rb(t_stack **b, int print);
void	rr(t_stack **a, t_stack **b, int print);
void	rra(t_stack **a, int print);
void	rrb(t_stack **b, int print);
void	rrr(t_stack **a, t_stack **b, int print);

// Sorting
int		is_sorted(t_stack *stack);
void	sort_stack(t_stack **a, t_stack **b);
void	sort_small(t_stack **a, t_stack **b);
void	sort_large(t_stack **a, t_stack **b);
int		get_min_pos(t_stack *stack);
int		get_max_index_pos(t_stack *stack);
int		has_duplicates(t_stack *a, int n);

#endif

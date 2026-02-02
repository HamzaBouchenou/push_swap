/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:07 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:08 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

/* stack utils */
t_stack	*create_node(int value);
void	stack_add_back(t_stack **st, t_stack *new_node);
int		stack_size(t_stack *st);
t_stack	*stack_last(t_stack *st);
int		is_sorted(t_stack *st);
int		get_min_idx(t_stack *st);
int		get_max_idx(t_stack *st);
void	free_stack(t_stack **st);
void	error_free(t_stack **st);
void	free_split(char **split);

/* operations */
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

/* parsing */
t_stack	*parse_args(int ac, char **av);
int		is_valid_number(char *str);
long	ft_atoi(const char *str);
int		has_duplicates(t_stack *stack);

/* indexing */
void	assign_indexes(t_stack *stack);

/* sorting */
void	sort_two(t_stack **a);
void	sort_three(t_stack **a);
void	sort_four(t_stack **a, t_stack **b);
void	sort_five(t_stack **a, t_stack **b);
void	push_chunks_to_b(t_stack **stack_a, t_stack **stack_b);
void	push_back_to_a(t_stack **a, t_stack **b);
void	sort_router(t_stack **stack_a, t_stack **stack_b);

/* libft-like */
void	ft_putstr_fd(char *s, int fd);
char	**ft_split(const char *s, char c);

#endif

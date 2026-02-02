/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:14 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:15 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	stack_rev_rotate(t_stack **st)
{
	t_stack	*prev;
	t_stack	*last;

	if (!*st || !(*st)->next)
		return ;
	prev = NULL;
	last = *st;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *st;
	*st = last;
}

void	rra(t_stack **a)
{
	stack_rev_rotate(a);
	ft_putstr_fd("rra\n", 1);
}

void	rrb(t_stack **b)
{
	stack_rev_rotate(b);
	ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_stack **a, t_stack **b)
{
	stack_rev_rotate(a);
	stack_rev_rotate(b);
	ft_putstr_fd("rrr\n", 1);
}

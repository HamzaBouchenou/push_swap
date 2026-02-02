/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:17 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:18 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	stack_rotate(t_stack **st)
{
	t_stack	*first;
	t_stack	*last;

	if (!*st || !(*st)->next)
		return ;
	first = *st;
	last = stack_last(*st);
	*st = first->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_stack **a)
{
	stack_rotate(a);
	ft_putstr_fd("ra\n", 1);
}

void	rb(t_stack **b)
{
	stack_rotate(b);
	ft_putstr_fd("rb\n", 1);
}

void	rr(t_stack **a, t_stack **b)
{
	stack_rotate(a);
	stack_rotate(b);
	ft_putstr_fd("rr\n", 1);
}

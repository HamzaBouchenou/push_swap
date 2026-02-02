/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:45 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:46 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	stack_swap(t_stack **st)
{
	t_stack	*first;
	t_stack	*second;

	if (!*st || !(*st)->next)
		return ;
	first = *st;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*st = second;
}

void	sa(t_stack **a)
{
	stack_swap(a);
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack **b)
{
	stack_swap(b);
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack **a, t_stack **b)
{
	stack_swap(a);
	stack_swap(b);
	ft_putstr_fd("ss\n", 1);
}

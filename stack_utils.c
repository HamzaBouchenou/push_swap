/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:41 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:42 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_stack *st)
{
	int	size;

	size = 0;
	while (st)
	{
		size++;
		st = st->next;
	}
	return (size);
}

t_stack	*stack_last(t_stack *st)
{
	t_stack	*last;

	if (!st)
		return (NULL);
	last = st;
	while (last->next)
		last = last->next;
	return (last);
}

int	is_sorted(t_stack *st)
{
	while (st && st->next)
	{
		if (st->value > st->next->value)
			return (0);
		st = st->next;
	}
	return (1);
}

int	get_min_idx(t_stack *st)
{
	int	min;

	min = st->index;
	while (st)
	{
		if (st->index < min)
			min = st->index;
		st = st->next;
	}
	return (min);
}

int	get_max_idx(t_stack *st)
{
	int	max;

	max = st->index;
	while (st)
	{
		if (st->index > max)
			max = st->index;
		st = st->next;
	}
	return (max);
}

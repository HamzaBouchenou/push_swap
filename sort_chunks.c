/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_chunks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:24 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:25 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_position(t_stack *st, int idx)
{
	int	pos;

	pos = 0;
	while (st)
	{
		if (st->index == idx)
			return (pos);
		pos++;
		st = st->next;
	}
	return (-1);
}

static int	find_pos_in_range(t_stack *a, int max)
{
	int	pos;

	pos = 0;
	while (a)
	{
		if (a->index <= max)
			return (pos);
		a = a->next;
		pos++;
	}
	return (-1);
}

static int	get_chunk_size(t_stack *a)
{
	if (stack_size(a) <= 100)
		return (15);
	return (30);
}

void	push_chunks_to_b(t_stack **stack_a, t_stack **stack_b)
{
	int	chunk;
	int	i;

	i = 0;
	chunk = get_chunk_size(*stack_a);
	while (stack_size(*stack_a))
	{
		if ((*stack_a)->index <= i)
		{
			pb(stack_a, stack_b);
			rb(stack_b);
			i++;
		}
		else if ((*stack_a)->index <= (i + chunk))
		{
			pb(stack_a, stack_b);
			i++;
		}
		else if (find_pos_in_range(*stack_a, i + chunk)
			<= (stack_size(*stack_a) / 2))
			ra(stack_a);
		else
			rra(stack_a);
	}
}

void	push_back_to_a(t_stack **a, t_stack **b)
{
	int	max_idx;
	int	size;
	int	pos;

	while (*b)
	{
		max_idx = get_max_idx(*b);
		size = stack_size(*b);
		pos = get_position(*b, max_idx);
		while ((*b)->index != max_idx)
		{
			if (pos < (size / 2))
				rb(b);
			else
				rrb(b);
			pos = get_position(*b, max_idx);
		}
		pa(a, b);
	}
}

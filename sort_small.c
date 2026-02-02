/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:31 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:32 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack **a)
{
	if ((*a)->index > (*a)->next->index)
		sa(a);
}

void	sort_three(t_stack **a)
{
	int	max;

	max = get_max_idx(*a);
	if ((*a)->index == max)
		ra(a);
	else if ((*a)->next->index == max)
		rra(a);
	if ((*a)->index > (*a)->next->index)
		sa(a);
}

void	sort_four(t_stack **a, t_stack **b)
{
	while (get_min_idx(*a) != (*a)->index)
	{
		if (get_min_idx(*a) == (*a)->next->index)
			ra(a);
		else
			rra(a);
	}
	pb(a, b);
	sort_three(a);
	pa(a, b);
}

void	sort_five(t_stack **a, t_stack **b)
{
	while (get_min_idx(*a) != (*a)->index)
	{
		if (get_min_idx(*a) == (*a)->next->index)
			ra(a);
		else
			rra(a);
	}
	pb(a, b);
	sort_four(a, b);
	pa(a, b);
}

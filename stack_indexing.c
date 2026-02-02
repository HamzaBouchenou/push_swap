/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_indexing.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:34 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:35 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indexes(t_stack *stack)
{
	t_stack	*current;
	t_stack	*check;
	int		idx;

	current = stack;
	while (current)
	{
		check = stack;
		idx = 0;
		while (check)
		{
			if (current->value > check->value)
				idx++;
			check = check->next;
		}
		current->index = idx;
		current = current->next;
	}
}

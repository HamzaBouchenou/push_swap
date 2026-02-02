/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:38 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:39 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_node(int value)
{
	t_stack	*new;

	new = (t_stack *)malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->index = -1;
	new->next = NULL;
	return (new);
}

void	stack_add_back(t_stack **st, t_stack *new)
{
	t_stack	*last;

	if (!new)
		return ;
	if (!*st)
		*st = new;
	else
	{
		last = *st;
		while (last->next)
			last = last->next;
		last->next = new;
	}
}

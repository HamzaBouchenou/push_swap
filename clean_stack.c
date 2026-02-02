/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:52:44 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:52:45 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack **st)
{
	t_stack	*temp;

	if (!st || !*st)
		return ;
	while (*st)
	{
		temp = (*st)->next;
		free(*st);
		*st = temp;
	}
	*st = NULL;
}

void	error_free(t_stack **st)
{
	free_stack(st);
	write(2, "Error\n", 6);
}

void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

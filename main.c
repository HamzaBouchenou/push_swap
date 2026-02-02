/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:52:57 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:52:58 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_b = NULL;
	if (ac < 2)
		return (0);
	stack_a = parse_args(ac, av);
	if (!stack_a)
		return (1);
	if (!is_sorted(stack_a))
	{
		assign_indexes(stack_a);
		sort_router(&stack_a, &stack_b);
	}
	free_stack(&stack_a);
	return (0);
}

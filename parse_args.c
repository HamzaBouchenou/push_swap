/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbouchen <hbouchen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:53:01 by hbouchen          #+#    #+#             */
/*   Updated: 2026/02/02 20:53:02 by hbouchen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	add_number(t_stack **stack, char *str)
{
	long	num;
	t_stack	*new_node;

	if (!is_valid_number(str))
		return (0);
	num = ft_atoi(str);
	if (num > INT_MAX || num < INT_MIN)
		return (0);
	new_node = create_node((int)num);
	if (!new_node)
		return (0);
	stack_add_back(stack, new_node);
	return (1);
}

static int	parse_single_arg(t_stack **stack, char *arg)
{
	char	**split;
	int		i;

	split = ft_split(arg, ' ');
	if (!split || !split[0])
	{
		free_split(split);
		return (0);
	}
	i = 0;
	while (split[i])
	{
		if (!add_number(stack, split[i]))
		{
			free_split(split);
			return (0);
		}
		i++;
	}
	free_split(split);
	return (1);
}

t_stack	*parse_args(int ac, char **av)
{
	t_stack	*stack;
	int		i;

	stack = NULL;
	i = 1;
	while (i < ac)
	{
		if (!parse_single_arg(&stack, av[i]))
		{
			error_free(&stack);
			return (NULL);
		}
		i++;
	}
	if (has_duplicates(stack))
	{
		error_free(&stack);
		return (NULL);
	}
	return (stack);
}

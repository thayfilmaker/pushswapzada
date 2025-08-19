/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:25:28 by thasousa          #+#    #+#             */
/*   Updated: 2025/08/20 00:01:17 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_sorted(t_node *stack_a)
{
	t_node	*ptr;

	ptr = stack_a;
	while (ptr && ptr->next)
	{
		if (ptr->value > ptr->next->value)
			return (0);
		ptr = ptr->next;
	}
	return (1);
}

int	get_divider(int size)
{
	int	divider;

	if (size > 400)
		divider = 30;
	else if (size >= 100)
		divider = 10;
	else if (size >= 50)
		divider = 5;
	else if (size >= 10)
		divider = size / 4;
	else
		divider = 4;
	return (divider);
}

int	main(int ac, char **av)
{
	int		i;
	t_node	*stack_a;
	t_node	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (ac < 2 || is_empty_or_space_only(av[1]))
		return (write(2, "Error\n", 6), 1);
	if (ac < 2 || !av[1][0])
		return (0);
	i = 0;
	while (++i < ac)
	{
		if (!split_and_convert(av[i], &stack_a))
		{
			write(2, "Error\n", 6);
			return (ft_lstclear(stack_a), ft_lstclear(stack_b), 0);
		}
	}
	if (check_sorted(stack_a))
		return (ft_lstclear(stack_a), ft_lstclear(stack_b), 0);
	i = get_divider(ft_lstsize(stack_a));
	choose_sort(&stack_a, &stack_b, i);
	return (ft_lstclear(stack_a), ft_lstclear(stack_b), 0);
}

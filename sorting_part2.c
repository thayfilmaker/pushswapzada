/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_part2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:27:52 by thasousa          #+#    #+#             */
/*   Updated: 2025/08/19 19:29:41 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	normalize_and_push(t_node **stack_a, t_node **stack_b, int size,	\
	int divider)
{
	t_range	data;

	normalize_stack(stack_a, size);
	data.min = divider;
	data.max = data.min * 2;
	data.count_limit = size - 2;
	while (ft_lstsize(*stack_a) > 3)
	{
		sort_b(stack_a, stack_b, data);
		data.min += (divider * 2);
		data.max += (divider * 2);
	}
}

void	sort_b(t_node **stack_a, t_node **stack_b, t_range data)
{
	int	count;

	count = 0;
	while (ft_lstsize(*stack_a) > 3 && count < (data.max - data.min) * 2)
	{
		if ((*stack_a)->index < data.min
			&& (*stack_a)->index < data.count_limit)
		{
			optimal_rotate(stack_a, stack_b, data);
			count++;
		}
		else if ((*stack_a)->index <= data.max
			&& (*stack_a)->index < data.count_limit)
		{
			push_b(stack_a, stack_b, 1);
			count++;
		}
		else
			rotate_a(stack_a, 1);
	}
}

void	optimal_rotate(t_node **stack_a, t_node **stack_b, t_range data)
{
	push_b(stack_a, stack_b, 1);
	if ((*stack_a)->index > data.max)
	{
		rr(stack_a, stack_b);
		return ;
	}
	else
	{
		rotate_b(stack_b, 1);
		return ;
	}
}

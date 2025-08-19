/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_b.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:27:37 by thasousa          #+#    #+#             */
/*   Updated: 2025/08/19 19:09:40 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_b_down(t_node **stack_a, t_node **stack_b, int idx)
{
	while (*stack_b)
	{
		if ((*stack_b)->index == idx)
			return (push_a(stack_a, stack_b, 1));
		else
			reverse_rotate_b(stack_b, 1);
	}
}

void	push_b_up(t_node **stack_a, t_node **stack_b, int idx)
{
	while (*stack_b)
	{
		if ((*stack_b)->index == idx)
			return (push_a(stack_a, stack_b, 1));
		else
			rotate_b(stack_b, 1);
	}
}

void	push_b_down_alt(t_node **stack_a, t_node **stack_b, int idx)
{
	while (*stack_b)
	{
		if ((*stack_b)->index == idx)
		{
			push_a(stack_a, stack_b, 1);
			swap_a(stack_a, 1);
			return ;
		}
		else
			reverse_rotate_b(stack_b, 1);
	}
}

void	push_b_up_alt(t_node **stack_a, t_node **stack_b, int idx)
{
	while (*stack_b)
	{
		if ((*stack_b)->index == idx)
		{
			push_a(stack_a, stack_b, 1);
			swap_a(stack_a, 1);
			return ;
		}
		else
			rotate_b(stack_b, 1);
	}
}

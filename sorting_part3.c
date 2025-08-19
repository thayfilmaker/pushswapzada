/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_part3.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:34:39 by thasousa          #+#    #+#             */
/*   Updated: 2025/08/19 03:35:14 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_decider(t_node **stack_a, t_node **stack_b, int size)
{
	if (size < 2)
		push_a(stack_a, stack_b, 1);
	else if (push_cost(*stack_b, size) <= push_cost(*stack_b, size - 1))
	{
		if (top_cost(*stack_b, size) < bottom_cost(*stack_b, size))
			push_b_up(stack_a, stack_b, size);
		else
			push_b_down(stack_a, stack_b, size);
		if (top_cost(*stack_b, size - 1) < bottom_cost(*stack_b, size - 1))
			push_b_up(stack_a, stack_b, size - 1);
		else
			push_b_down(stack_a, stack_b, size - 1);
	}
	else
	{
		if (top_cost(*stack_b, size - 1) < bottom_cost(*stack_b, size - 1))
			push_b_up(stack_a, stack_b, size - 1);
		else
			push_b_down(stack_a, stack_b, size - 1);
		if (top_cost(*stack_b, size) < bottom_cost(*stack_b, size))
			push_b_up_alt(stack_a, stack_b, size);
		else
			push_b_down_alt(stack_a, stack_b, size);
	}
}

int	push_cost(t_node *stack_b, int idx)
{
	int	cost_top;
	int	cost_bottom;

	cost_top = top_cost(stack_b, idx);
	cost_bottom = bottom_cost(stack_b, idx);
	if (cost_top < cost_bottom)
		return (cost_top);
	return (cost_bottom);
}

int	top_cost(t_node *stack_b, int idx)
{
	t_node	*top;
	int		cost_top;

	top = stack_b;
	cost_top = 0;
	while (top)
	{
		if (top->index == idx)
			break ;
		cost_top++;
		top = top->next;
	}
	return (cost_top);
}

int	bottom_cost(t_node *stack_b, int idx)
{
	t_node	*bottom;
	int		cost_bottom;

	cost_bottom = 1;
	bottom = stack_b;
	while (bottom && bottom->next)
		bottom = bottom->next;
	while (bottom)
	{
		if (bottom->index == idx)
			break ;
		cost_bottom++;
		bottom = bottom->back;
	}
	return (cost_bottom);
}

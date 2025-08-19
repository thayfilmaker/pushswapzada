/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:30:36 by thasousa          #+#    #+#             */
/*   Updated: 2025/08/19 20:41:58 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	choose_sort(t_node **stack_a, t_node **stack_b, int divider)
{
	int	size;

	size = ft_lstsize(*stack_a);
	if (size == 2)
		swap_a(stack_a, 1);
	else if (size == 3)
		sort_three(stack_a);
	else if (size == 4)
		organize_four(stack_a, stack_b);
	else
	{
		normalize_and_push(stack_a, stack_b, size, divider);
		if (!check_sorted(*stack_a))
			sort_three(stack_a);
		while (ft_lstsize(*stack_b) > 0)
			push_decider(stack_a, stack_b, ft_lstsize(*stack_b));
	}
}

void	normalize_stack(t_node **stack_a, int size)
{
	int		counter;
	int		idx;
	t_node	*smallest;
	t_node	*stack;

	counter = 0;
	idx = 1;
	while (counter < size)
	{
		stack = *stack_a;
		while (stack->index != 0)
			stack = stack->next;
		smallest = stack;
		stack = *stack_a;
		while (stack)
		{
			if (stack->value < smallest->value && stack->index == 0)
				smallest = stack;
			stack = stack->next;
		}
		smallest->index = idx;
		idx++;
		counter++;
	}
}

void	sort_three(t_node **stack)
{
	t_node	*last;
	int		second;
	int		third;

	last = *stack;
	while (last->next)
		last = last->next;
	if ((*stack)->value > (*stack)->next->value)
		swap_a(stack, 1);
	second = (*stack)->next->value;
	third = last->value;
	if (third < second && third < (*stack)->value)
		reverse_rotate_a(stack, 1);
	else if (third < second)
	{
		reverse_rotate_a(stack, 1);
		swap_a(stack, 1);
	}
}

void	organize_four(t_node **stack_a, t_node **stack_b)
{
	normalize_stack (stack_a, 4);
	while (*stack_a)
	{
		if ((*stack_a)->index == 1)
		{
			push_b(stack_a, stack_b, 1);
			break ;
		}
		else
			rotate_a(stack_a, 1);
	}
	if (!check_sorted(*stack_a))
		sort_three(stack_a);
	push_a(stack_a, stack_b, 1);
}

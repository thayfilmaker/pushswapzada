/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   b_operations.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:01:56 by thasousa          #+#    #+#             */
/*   Updated: 2025/08/19 20:55:33 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_b(t_node **stack_b, int print)
{
	int	temp_value;
	int	temp_index;

	if (ft_lstsize(*stack_b) < 2)
		return ;
	temp_value = (*stack_b)->value;
	(*stack_b)->value = (*stack_b)->next->value;
	(*stack_b)->next->value = temp_value;
	temp_index = (*stack_b)->index;
	(*stack_b)->index = (*stack_b)->next->index;
	(*stack_b)->next->index = temp_index;
	if (print)
		write(1, "sb\n", 3);
}

void	push_b(t_node **stack_a, t_node **stack_b, int print)
{
	t_node	*node;

	if (!stack_a || !*stack_a)
		return ;
	node = *stack_a;
	*stack_a = (*stack_a)->next;
	if (*stack_a)
		(*stack_a)->back = NULL;
	node->next = *stack_b;
	if (*stack_b)
		(*stack_b)->back = node;
	node->back = NULL;
	*stack_b = node;
	if (print)
		write(1, "pb\n", 3);
}

void	rotate_b(t_node **stack_b, int print)
{
	t_node	*first_node;
	t_node	*last_node;

	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	first_node = *stack_b;
	last_node = *stack_b;
	while (last_node->next)
		last_node = last_node->next;
	*stack_b = first_node->next;
	(*stack_b)->back = NULL;
	last_node->next = first_node;
	first_node->back = last_node;
	first_node->next = NULL;
	if (print)
		write(1, "rb\n", 3);
}

void	rotate_both(t_node **stack_a, t_node **stack_b)
{
	rotate_a(stack_a, 0);
	rotate_b(stack_b, 0);
	write(1, "rr\n", 3);
}

void	reverse_rotate_b(t_node **stack_b, int print)
{
	t_node	*last;
	t_node	*second_last;

	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	last = *stack_b;
	while (last->next)
		last = last->next;
	second_last = last->back;
	second_last->next = NULL;
	last->next = *stack_b;
	last->back = NULL;
	(*stack_b)->back = last;
	*stack_b = last;
	if (print)
		write(1, "rrb\n", 4);
}

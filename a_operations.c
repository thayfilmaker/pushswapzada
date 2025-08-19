/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_operations.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:01:23 by thasousa          #+#    #+#             */
/*   Updated: 2025/08/19 19:04:03 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_a(t_node **stack_a, int print)
{
	int	temp_value;
	int	temp_index;

	if (ft_lstsize(*stack_a) < 2)
		return ;
	temp_value = (*stack_a)->value;
	(*stack_a)->value = (*stack_a)->next->value;
	(*stack_a)->next->value = temp_value;
	temp_index = (*stack_a)->index;
	(*stack_a)->index = (*stack_a)->next->index;
	(*stack_a)->next->index = temp_index;
	if (print)
		write(1, "sa\n", 3);
}

void	push_a(t_node **stack_a, t_node **stack_b, int print)
{
	t_node	*node;

	if (!stack_b || !*stack_b)
		return ;
	node = *stack_b;
	*stack_b = (*stack_b)->next;
	if (*stack_b)
		(*stack_b)->back = NULL;
	node->next = *stack_a;
	if (*stack_a)
		(*stack_a)->back = node;
	node->back = NULL;
	*stack_a = node;
	if (print)
		write(1, "pa\n", 3);
}

void	rotate_a(t_node **stack_a, int print)
{
	t_node	*first_node;
	t_node	*last_node;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	first_node = *stack_a;
	last_node = *stack_a;
	while (last_node->next)
		last_node = last_node->next;
	*stack_a = first_node->next;
	(*stack_a)->back = NULL;
	last_node->next = first_node;
	first_node->back = last_node;
	first_node->next = NULL;
	if (print)
		write(1, "ra\n", 3);
}

void	reverse_rotate_a(t_node **stack_a, int print)
{
	t_node	*last;
	t_node	*second_last;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	last = *stack_a;
	while (last->next)
		last = last->next;
	second_last = last->back;
	second_last->next = NULL;
	last->next = *stack_a;
	last->back = NULL;
	(*stack_a)->back = last;
	*stack_a = last;
	if (print)
		write(1, "rra\n", 4);
}

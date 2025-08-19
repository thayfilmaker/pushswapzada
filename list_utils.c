/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:17:06 by thasousa          #+#    #+#             */
/*   Updated: 2025/08/19 03:17:09 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	node->back = NULL;
	return (node);
}

t_node	*ft_lstlast(t_node *stack)
{
	t_node	*ptr;

	ptr = stack;
	while (ptr && ptr->next)
		ptr = ptr->next;
	return (ptr);
}

void	append_node(t_node **stack, t_node *new_node)
{
	t_node	*last;

	if (!new_node || !stack)
		return ;
	if (!*stack)
	{
		*stack = new_node;
		return ;
	}
	last = ft_lstlast(*stack);
	last->next = new_node;
	new_node->back = last;
}

void	ft_lstclear(t_node *stack)
{
	t_node	*ptr;

	if (!stack)
		return ;
	ptr = stack;
	while (ptr)
	{
		stack = stack->next;
		free(ptr);
		ptr = stack;
	}
}

int	ft_lstsize(t_node *lst)
{
	int	i;

	i = 0;
	while (lst)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}

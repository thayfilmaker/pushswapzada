/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 16:39:42 by sousa             #+#    #+#             */
/*   Updated: 2025/08/19 23:49:26 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*back;
}	t_node;

typedef struct s_range
{
	int		min;
	int		max;
	int		count_limit;
}	t_range;

//lista encadeada
t_node	*new_node(int value);
t_node	*ft_lstlast(t_node *stack);
void	append_node(t_node **stack, t_node *new_node);
void	ft_lstclear(t_node *stack);
int		ft_lstsize(t_node *lst);
void	ft_lstclear(t_node *stack);

//Verificacao de entrada
size_t	ft_count_words(const char *a, char c);
int		ft_isdigit(int c);
int		has_valid_digit(const char *str);
int		is_number(char *str);
int		safe_atoi(const char *str, int *result);
int		checkduplicate(t_node *stack, int nbr);
int		split_and_convert(const char *arg, t_node **stack);
int		is_empty_or_space_only(char *str);

//a operations
void	swap_a(t_node **stack_a, int print);
void	rotate_a(t_node **stack_a, int print);
void	reverse_rotate_a(t_node **stack_a, int print);
void	push_a(t_node **stack_a, t_node **stack_b, int print);

//b operations
void	swap_b(t_node **stack_b, int print);
void	rotate_b(t_node **stack_b, int print);
void	reverse_rotate_b(t_node **stack_b, int print);
void	push_b(t_node **stack_a, t_node **stack_b, int print);

//both operations
void	ss(t_node **stack_a, t_node **stack_b);
void	rr(t_node **stack_a, t_node **stack_b);
void	rrr(t_node **stack_a, t_node **stack_b);
//sorting utils
void	normalize_stack(t_node **stack_a, int size);
void	sort_three(t_node **stack);
void	organize_four(t_node **stack_a, t_node **stack_b);
void	choose_sort(t_node **stack_a, t_node **stack_b, int divider);
//sorting part2
void	normalize_and_push(t_node **stack_a, t_node **stack_b,
			int size, int divider);
void	sort_b(t_node **stack_a, t_node **stack_b, t_range data);
void	optimal_rotate(t_node **stack_a, t_node **stack_b, t_range chunk);

// sorting part3
void	push_decider(t_node **stack_a, t_node **stack_b, int size);
int		push_cost(t_node *stack_b, int idx);
int		top_cost(t_node *stack_b, int idx);
int		bottom_cost(t_node *stack_b, int idx);

// sorting b
void	push_b_down(t_node **stack_a, t_node **stack_b, int idx);
void	push_b_up(t_node **stack_a, t_node **stack_b, int idx);
void	push_b_down_alt(t_node **stack_a, t_node **stack_b, int idx);
void	push_b_up_alt(t_node **stack_a, t_node **stack_b, int idx);
// push swap 
int		check_sorted(t_node *stack_a);
int		get_divider(int size);

#endif

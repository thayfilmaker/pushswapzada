/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thasousa <thasousa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 16:30:51 by sousa             #+#    #+#             */
/*   Updated: 2025/08/19 22:02:19 by thasousa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !*str)
		return (0);
	while (str[i] == ' ')
		i++;
	if (str[i] == '\0')
		return (0);
	if ((str[i] == '-' || str[i] == '+') && ft_isdigit(str[i + 1]))
		i++;
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	safe_atoi(const char *str, int *result)
{
	long	num;
	int		sign;

	num = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
		if (*str++ == '-')
			sign = -1;
	if (!ft_isdigit(*str))
		return (0);
	while (ft_isdigit(*str))
	{
		num = num * 10 + (*str++ - '0');
		if ((sign == 1 && num > INT_MAX)
			|| (sign == -1 && - num < INT_MIN))
			return (0);
	}
	if (*str && *str != ' ' && (*str < 9 || *str > 13))
		return (0);
	*result = (int)(num * sign);
	return (1);
}

int	split_and_convert(const char *arg, t_node **stack)
{
	size_t	i;
	int		num;

	i = 0;
	if (!has_valid_digit(arg))
		return (0);
	while (arg[i])
	{
		while (arg[i] == ' ')
			i++;
		if (!arg[i])
			break ;
		if (!safe_atoi(&arg[i], &num))
			return (0);
		if (checkduplicate(*stack, num))
			return (0);
		append_node(stack, new_node(num));
		if (arg[i] == '-' || arg[i] == '+')
			i++;
		while (ft_isdigit(arg[i]))
			i++;
	}
	return (1);
}

int	checkduplicate(t_node *stack, int nbr)
{
	while (stack)
	{
		if (stack -> value == nbr)
			return (1);
		stack = stack -> next;
	}
	return (0);
}

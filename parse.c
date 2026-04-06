/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:35:36 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:48:14 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_int_value(const char *str, int *value)
{
	unsigned long long	n;
	unsigned long long	limit;
	int					sign;

	n = 0;
	sign = 1;
	if (*str == '-')
		sign = -1;
	if (*str == '+' || *str == '-')
		str++;
	limit = 2147483647ULL + (sign < 0);
	while (*str)
	{
		n = (n * 10) + (*str - '0');
		if (n > limit)
			return (0);
		str++;
	}
	*value = (int)(sign * (long long)n);
	return (1);
}

static int	error_and_free(t_stack **stack)
{
	write(2, "Error\n", 6);
	if (stack && *stack)
		free_stack(stack);
	return (1);
}

int	is_valid_number(const char *str)
{
	if (!str || !*str)
		return (0);
	if (*str == '+' || *str == '-')
		str++;
	if (!*str)
		return (0);
	while (*str)
	{
		if (!ft_isdigit(*str))
			return (0);
		str++;
	}
	return (1);
}

static int	add_to_stack(char *arg, t_stack **stack)
{
	int		num;
	t_stack	*node;

	if (!is_valid_number(arg))
		return (1);
	if (!parse_int_value(arg, &num))
		return (1);
	node = create_stack_node(num);
	if (!node)
		return (1);
	add_node_to_end(stack, node);
	return (0);
}

int	parse_args(char **argv, t_stack **stack)
{
	int	i;

	i = 0;
	while (argv[i])
	{
		if (add_to_stack(argv[i], stack))
			return (error_and_free(stack));
		i++;
	}
	if (has_duplicate_numbers(*stack))
		return (error_and_free(stack));
	return (0);
}

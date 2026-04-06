/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:35:26 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:47:59 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_args(char **args)
{
	int	arg_index;

	arg_index = 0;
	while (args[arg_index])
	{
		free(args[arg_index]);
		arg_index++;
	}
	free(args);
}

static int	read_input(int argc, char **argv, t_stack **stack_a)
{
	char	**args;

	if (argc < 2)
		return (0);
	if (argc == 2 && ft_strchr(argv[1], ' '))
	{
		args = ft_split(argv[1], ' ');
		if (!args || !*args)
		{
			if (args)
				free(args);
			write(2, "Error\n", 6);
			return (1);
		}
		if (parse_args(args, stack_a))
		{
			free_args(args);
			return (1);
		}
		free_args(args);
		return (0);
	}
	if (parse_args(argv + 1, stack_a))
		return (1);
	return (0);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (read_input(argc, argv, &stack_a))
		return (1);
	if (stack_size(stack_a) < 2)
	{
		free_stack(&stack_a);
		return (0);
	}
	set_sorted_index(stack_a);
	radix_sort(&stack_a, &stack_b);
	free_stack(&stack_a);
	return (0);
}

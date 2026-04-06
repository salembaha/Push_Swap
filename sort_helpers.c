/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_helpers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:35:58 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:49:07 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Radix sort helper functions */
int	get_max_bits(int size)
{
	int	bits;

	bits = 0;
	while ((size >> bits) != 0)
		bits++;
	return (bits);
}

int	is_sorted_by_index(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->index > stack->next->index)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	sort_bit_from_a(t_stack **a, t_stack **b, int bit)
{
	int	count;

	count = stack_size(*a);
	while (count-- > 0)
	{
		if ((((*a)->index >> bit) & 1) == 0)
			pb(a, b);
		else
			ra(a);
	}
}

void	move_all_b_to_a(t_stack **a, t_stack **b)
{
	while (*b)
		pa(a, b);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:36:02 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:49:10 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_sorted_index(t_stack *stack)
{
	t_stack	*cur;
	t_stack	*tmp;
	int		smaller;

	cur = stack;
	while (cur)
	{
		smaller = 0;
		tmp = stack;
		while (tmp)
		{
			if (tmp->value < cur->value)
				smaller++;
			tmp = tmp->next;
		}
		cur->index = smaller;
		cur = cur->next;
	}
}

void	radix_sort(t_stack **a, t_stack **b)
{
	int	size;
	int	max_bits;
	int	bit;

	size = stack_size(*a);
	if (size < 2)
		return ;
	if (size <= 5)
	{
		sort_small_stack(a, b);
		return ;
	}
	max_bits = get_max_bits(size - 1);
	bit = 0;
	while (bit < max_bits && !is_sorted_by_index(*a))
	{
		sort_bit_from_a(a, b, bit);
		move_all_b_to_a(a, b);
		bit++;
	}
	move_all_b_to_a(a, b);
}

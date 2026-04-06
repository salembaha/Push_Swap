/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:35:54 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:49:03 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_four_or_five(t_stack **a, t_stack **b)
{
	int	size;
	int	pushes;

	size = stack_size(*a);
	pushes = size - 3;
	while (pushes-- > 0)
		push_smallest_to_b(a, b);
	sort_three(a);
	while (*b)
		pa(a, b);
}

void	sort_small_stack(t_stack **a, t_stack **b)
{
	int	size;

	size = stack_size(*a);
	if (is_sorted_by_index(*a))
		return ;
	if (size > 1)
	{
		if (size == 2 && (*a)->index > (*a)->next->index)
			sa(a);
		else if (size == 3)
			sort_three(a);
		else if (size <= 5)
			sort_four_or_five(a, b);
	}
}

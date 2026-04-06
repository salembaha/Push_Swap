/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort_helpers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:35:50 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:48:59 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_three_sorted(t_stack *a)
{
	return (a && a->next && a->index < a->next->index
		&& a->next->next && a->next->index < a->next->next->index);
}

void	sort_three_cases(t_stack **a, int first_index, int second_index,
	int third_index)
{
	if (first_index > second_index && second_index < third_index
		&& first_index < third_index)
		sa(a);
	else if (first_index > second_index && second_index > third_index)
	{
		sa(a);
		rra(a);
	}
	else if (first_index > second_index && second_index < third_index
		&& first_index > third_index)
		ra(a);
	else if (first_index < second_index && second_index > third_index
		&& first_index < third_index)
	{
		sa(a);
		ra(a);
	}
	else if (first_index < second_index && second_index > third_index
		&& first_index > third_index)
		rra(a);
}

void	sort_three(t_stack **a)
{
	if (!*a || !(*a)->next || !(*a)->next->next)
		return ;
	if (is_three_sorted(*a))
		return ;
	sort_three_cases(a, (*a)->index, (*a)->next->index,
		(*a)->next->next->index);
}

int	find_smallest_index(t_stack *stack)
{
	int	min;

	min = stack->index;
	while (stack)
	{
		if (stack->index < min)
			min = stack->index;
		stack = stack->next;
	}
	return (min);
}

void	push_smallest_to_b(t_stack **a, t_stack **b)
{
	int	min;

	min = find_smallest_index(*a);
	while ((*a)->index != min)
		ra(a);
	pb(a, b);
}

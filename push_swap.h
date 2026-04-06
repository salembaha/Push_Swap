/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:44:43 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 21:18:57 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "libft.h"

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

/* Stack management */
t_stack	*create_stack_node(int value);
void	add_node_to_end(t_stack **stack, t_stack *node);
int		stack_size(t_stack *stack);
void	free_stack(t_stack **stack);

/* Parsing & validation */
int		is_valid_number(const char *str);
int		parse_int_value(const char *text, int *value);
int		has_duplicate_numbers(t_stack *stack);
int		parse_args(char **argv, t_stack **stack);

/* Radix sort */
void	set_sorted_index(t_stack *stack);
void	radix_sort(t_stack **a, t_stack **b);
int		get_max_bits(int size);
int		is_sorted_by_index(t_stack *stack);
void	sort_bit_from_a(t_stack **a, t_stack **b, int bit);
void	move_all_b_to_a(t_stack **a, t_stack **b);

/* Small sort (≤5 numbers) */
void	sort_small_stack(t_stack **a, t_stack **b);
int		is_three_sorted(t_stack *a);
void	sort_three_cases(t_stack **a, int first, int second, int third);
void	sort_three(t_stack **a);
int		find_smallest_index(t_stack *stack);
void	push_smallest_to_b(t_stack **a, t_stack **b);

/* Stack operations */
void	swap(t_stack **stack);
void	push(t_stack **src, t_stack **dst);
void	rotate(t_stack **stack);
void	rev_rotate(t_stack **stack);
void	sa(t_stack **a);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rra(t_stack **a);

#endif

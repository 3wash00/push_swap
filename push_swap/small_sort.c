/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbugar <aalbugar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 14:37:13 by aalbugar          #+#    #+#             */
/*   Updated: 2025/06/23 13:26:46 by aalbugar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_list **a)
{
	if ((*a)->value > (*a)->next->value)
		sa(a);
}

void	sort_three(t_list **a)
{
	t_list	*max;

	max = findmax(*a);
	if (max == *a)
		ra(a);
	else if ((*a)->next == max)
		rra(a);
	if ((*a)->value > (*a)->next->value)
		sa(a);
}

void	sort_four(t_list **a, t_list **b)
{
	int	pos;

	pos = get_pos(*a, 3);
	if (pos <= 2)
	{
		while ((*a)->index != 3)
			ra(a);
	}
	else
	{
		while ((*a)->index != 3)
			rra(a);
	}
	pb(a, b);
	sort_three(a);
	pa(b, a);
	ra(a);
}

void	sort_five(t_list **a, t_list **b)
{
	t_list	*min;
	int		pos;

	while (stack_len(*a) > 3)
	{
		min = findmin(*a);
		pos = get_pos(*a, min->index);
		if (pos <= stack_len(*a) / 2)
		{
			while ((*a)->index != min->index)
				ra(a);
		}
		else
		{
			while ((*a)->index != min->index)
				rra(a);
		}
		pb(a, b);
	}
	sort_three(a);
	if (*b && (*b)->index < (*b)->next->index)
		sb(b);
	pa(b, a);
	pa(b, a);
}

void	sort_stack(t_list **stack_a, t_list **stack_b)
{
	int	len;

	if (is_sorted(*stack_a))
		return ;
	len = stack_len(*stack_a);
	if (len <= 1)
		return ;
	if (len == 2)
	{
		sort_two(stack_a);
	}
	else if (len == 3)
		sort_three(stack_a);
	else if (len == 4)
		sort_four(stack_a, stack_b);
	else if (len == 5)
		sort_five(stack_a, stack_b);
	else
		radix_sort(stack_a, stack_b);
}

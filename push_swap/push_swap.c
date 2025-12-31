/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbugar <aalbugar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 14:37:08 by aalbugar          #+#    #+#             */
/*   Updated: 2025/06/23 13:26:29 by aalbugar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sb(t_list **b)
{
	t_list	*swap;

	if (!*b || ft_lstsize(*b) < 2)
		return ;
	swap = *b;
	*b = swap->next;
	swap->next = (*b)->next;
	(*b)->next = swap;
	write(1, "sb\n", 3);
}

int	find_maxbit(int nbr)
{
	int	bit;

	bit = 0;
	while (nbr > 0)
	{
		nbr >>= 1;
		bit++;
	}
	return (bit);
}

int	find_biggest(t_list *stack)
{
	int		max;
	t_list	*temp;

	if (!stack)
		return (-1);
	max = INT_MIN;
	temp = stack;
	while (temp)
	{
		if (temp->index > max)
			max = temp->index;
		temp = temp->next;
	}
	return (max);
}

void	radix_sort(t_list **a, t_list **b)
{
	int	max_bits;
	int	biggest_n;
	int	i;
	int	j;
	int	size;

	biggest_n = find_biggest(*a);
	max_bits = find_maxbit(biggest_n);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		size = stack_len(*a);
		while (j++ < size)
		{
			if (((*a)->index >> i) & 1)
				ra(a);
			else
				pb(a, b);
		}
		while (*b)
			pa(b, a);
		i++;
	}
}

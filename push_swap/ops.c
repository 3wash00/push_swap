/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbugar <aalbugar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 14:36:59 by aalbugar          #+#    #+#             */
/*   Updated: 2025/06/23 13:26:19 by aalbugar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **b, t_list **a)
{
	push(b, a);
	write(1, "pa\n", 3);
}

void	pb(t_list **a, t_list **b)
{
	push(a, b);
	write(1, "pb\n", 3);
}

void	sa(t_list **a)
{
	t_list	*swap;

	if (!*a || ft_lstsize(*a) < 2)
		return ;
	swap = *a;
	*a = swap->next;
	swap->next = (*a)->next;
	(*a)->next = swap;
	write(1, "sa\n", 3);
}

void	ra(t_list **a)
{
	t_list	*top;
	t_list	*bottom;

	if (!*a || ft_lstsize(*a) == 1)
		return ;
	top = *a;
	bottom = *a;
	while (bottom->next)
		bottom = bottom->next;
	*a = top->next;
	top->next = NULL;
	bottom->next = top;
	write(1, "ra\n", 3);
}

void	rra(t_list **a)
{
	t_list	*prev;
	t_list	*bottom;

	if (!*a || ft_lstsize(*a) == 1)
		return ;
	prev = *a;
	while (prev->next->next)
		prev = prev->next;
	bottom = prev->next;
	prev->next = NULL;
	bottom->next = *a;
	*a = bottom;
	write(1, "rra\n", 4);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbugar <aalbugar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 17:25:42 by aalbugar          #+#    #+#             */
/*   Updated: 2025/06/23 13:26:05 by aalbugar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indexes(t_list *stack)
{
	t_list	*curr;
	t_list	*compare;
	int		index;

	curr = stack;
	while (curr)
	{
		index = 0;
		compare = stack;
		while (compare)
		{
			if (compare->value < curr->value)
				index++;
			compare = compare->next;
		}
		curr->index = index;
		curr = curr->next;
	}
}

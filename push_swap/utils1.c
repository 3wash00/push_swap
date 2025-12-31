/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbugar <aalbugar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 14:37:25 by aalbugar          #+#    #+#             */
/*   Updated: 2025/06/23 13:27:00 by aalbugar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_lst(t_list **lst)
{
	t_list	*temp;

	while (*lst)
	{
		temp = *lst;
		*lst = (*lst)->next;
		free(temp);
	}
	*lst = NULL;
}

void	free_array(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

bool	is_empty(char *av)
{
	int	i;

	i = 0;
	if (!av[0])
		return (1);
	while (av[i])
	{
		if (av[i] != ' ')
			return (false);
		i++;
	}
	return (true);
}

void	exit_with_error(t_list *lst, char **arr)
{
	write(2, "Error\n", 6);
	if (lst)
		free_lst(&lst);
	if (arr)
		free_array(arr);
	exit(1);
}

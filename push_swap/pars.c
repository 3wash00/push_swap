/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbugar <aalbugar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 14:37:03 by aalbugar          #+#    #+#             */
/*   Updated: 2025/06/23 13:26:25 by aalbugar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	**parc_input(char **av)
{
	char	*joined;
	char	*temp;
	char	**splitted;
	int		i;

	joined = ft_strdup("");
	i = 1;
	while (av[i])
	{
		if (is_empty(av[i]))
		{
			free(joined);
			exit_with_error(NULL, NULL);
		}
		temp = ft_strjoin(joined, " ");
		free(joined);
		joined = ft_strjoin(temp, av[i]);
		free(temp);
		i++;
	}
	splitted = ft_split(joined, ' ');
	free(joined);
	return (splitted);
}

bool	check_valid(char *str)
{
	int		i;
	int		digit;
	long	num;

	i = 0;
	digit = 0;
	while (str[i] == ' ' || str[i] == '\t')
		i++;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (false);
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			digit = 1;
		else if (str[i] != ' ' && str[i] != '\t')
			return (false);
		i++;
	}
	num = ft_atoi_custom(str);
	if (!digit || num > 2147483647 || num < -2147483648)
		return (false);
	return (true);
}

t_list	*create_stack(char **numStrings)
{
	int		i;
	t_list	*stack;
	t_list	*temp;

	stack = NULL;
	i = 0;
	while (numStrings[i])
	{
		if (!check_valid(numStrings[i]))
		{
			free_lst(&stack);
			return (NULL);
		}
		temp = new_node(ft_atoi_custom(numStrings[i]));
		if (!temp)
		{
			free_lst(&stack);
			return (NULL);
		}
		append_node(&stack, temp);
		i++;
	}
	return (stack);
}

bool	hasdups(t_list **stack)
{
	t_list	*current;
	t_list	*check;

	current = *stack;
	while (current)
	{
		check = current->next;
		while (check)
		{
			if (current->value == check->value)
				return (true);
			check = check->next;
		}
		current = current->next;
	}
	return (false);
}

void	parc_args(int ac, char **av, t_list **stack_a)
{
	char	**nums_strings;
	t_list	*stack;

	(void)ac;
	nums_strings = parc_input(av);
	if (!nums_strings)
	{
		ft_putstr_fd("Error\n", 2);
		free_array(nums_strings);
		return ;
	}
	stack = create_stack(nums_strings);
	free_array(nums_strings);
	if (!stack)
	{
		ft_putstr_fd("Error\n", 2);
		return ;
	}
	if (hasdups(&stack))
	{
		ft_putstr_fd("Error\n", 2);
		free_lst(&stack);
		return ;
	}
	*stack_a = stack;
}

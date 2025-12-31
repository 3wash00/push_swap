/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbugar <aalbugar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 14:37:10 by aalbugar          #+#    #+#             */
/*   Updated: 2025/06/23 13:34:08 by aalbugar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_list;

void				rra(t_list **a);
void				push(t_list **a, t_list **b);
void				pa(t_list **b, t_list **a);
void				sb(t_list **b);
void				pb(t_list **a, t_list **b);
void				sa(t_list **a);
void				ra(t_list **a);
int					ft_lstsize(t_list *lst);
char				*ft_strdup(const char *src);
int					ft_strlen(const char *str);
void				*ft_memcpy(void *dest, const void *src, size_t n);
char				*ft_strjoin(char const *s1, char const *s2);
void				free_lst(t_list **lst);
void				free_array(char **arr);
bool				is_empty(char *av);
void				exit_with_error(t_list *lst, char **arr);
int					ft_num_of_s(char const *str, char spr);
char				*ft_get_word(char const *str, int *i, int sep);
char				**ft_split(char const *str, char c);
char				**parc_input(char **av);
char				*ft_substr(char const *s, unsigned int start, size_t len);
bool				check_valid(char *str);
long				ft_atoi_custom(char *str);
void				append_node(t_list **stack, t_list *newn);
t_list				*new_node(int value);
t_list				*create_stack(char **numStrings);
void				ft_putstr_fd(char *s, int fd);
bool				hasdups(t_list **stack);
int					get_pos(t_list *stack, int target);
void				sort_two(t_list **a);
void				sort_three(t_list **a);
void				sort_four(t_list **a, t_list **b);
void				sort_five(t_list **a, t_list **b);
void				sort_stack(t_list **stack_a, t_list **stack_b);
int					stack_len(t_list *s);
void				parc_args(int ac, char **av, t_list **stack_a);
int					find_maxbit(int nbr);
int					find_biggest(t_list *stack);
void				radix_sort(t_list **a, t_list **b);
t_list				*findmin(t_list *s);
t_list				*findmax(t_list *s);
void				assign_indexes(t_list *stack);
int					is_sorted(t_list *stack);

#endif
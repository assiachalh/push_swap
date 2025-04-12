/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fun_main.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschalh <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 20:29:16 by aschalh           #+#    #+#             */
/*   Updated: 2025/04/09 21:23:10 by aschalh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*new_node(int content)
{
	t_list	*head;

	head = malloc(sizeof(t_list));
	if (!head)
		return (NULL);
	head->content = content;
	head->next = NULL;
	return (head);
}

void	add_node_last(t_list **lst, t_list *new)
{
	t_list	*current;

	if (!lst || !new)
		return ;
	current = *lst;
	if (*lst != NULL)
	{
		while (current->next)
			current = current->next;
		current->next = new;
	}
	else
		*lst = new;
}

int	check_digits(char *str)
{
	int	i;
	int	has_digit;

	i = 0;
	has_digit = 0;
	if (str[0] == '\0')
		return (1);
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
		{
			has_digit = 1;
			break ;
		}
		i++;
	}
	if (!has_digit)
		return (1);
	return (0);
}

static char	*process_arg(char *k, char *arg)
{
	char	*temp;

	if (check_digits(arg) != 0)
	{
		free(k);
		return (NULL);
	}
	temp = ft_strjoin(k, arg);
	if (!temp)
	{
		free(k);
		return (NULL);
	}
	return (temp);
}

char	*join(char **av)
{
	char	*k;
	int		i;
	char	*temp;

	k = NULL;
	i = 1;
	while (av[i])
	{
		k = process_arg(k, av[i]);
		if (!k)
			return (NULL);
		if (av[i + 1])
		{
			temp = ft_strjoin(k, " ");
			if (!temp)
			{
				free(k);
				return (NULL);
			}
			k = temp;
		}
		i++;
	}
	return (k);
}

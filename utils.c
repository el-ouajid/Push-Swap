/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 14:19:33 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/02/15 14:26:27 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	min(s_stack **x)
{
	s_stack	*min;
	s_stack	*current;
	int		i;
	int		min_index;

	i = 0;
	min = (*x);
	current = (*x);
	min_index = 0;
	while (current != NULL)
	{
		if (current->content < min->content)
		{
			min = current;
			min_index = i;
		}
		current = current->next;
		i++;
	}
	return (min_index);
}

void	free_nums(char **nums)
{
	int	i;

	i = 0;
	while (nums[i])
	{
		free(nums[i]);
		i++;
	}
	free(nums);
}

void	indexing(s_stack **a)
{
	s_stack	*current;
	s_stack	*tmp;

	tmp = (*a);
	while (tmp)
	{
		tmp->index = 0;
		current = (*a);
		while (current)
		{
			if (tmp->content > current->content)
				tmp->index++;
			current = current->next;
		}
		tmp = tmp->next;
	}
}

int	first_index(s_stack **s, int p, int i)
{
	int		index;
	s_stack	*current;

	index = 0;
	current = (*s);
	while (current)
	{
		if (current->index <= i + p)
			return (index);
		index++;
		current = current->next;
	}
	return (index);
}

int	get_distance(s_stack **s, int idx)
{
	int		i;
	s_stack	*current;

	i = 0;
	current = (*s);
	while (current)
	{
		if (current->index == idx)
			break ;
		current = current->next;
		i++;
	}
	return (i);
}

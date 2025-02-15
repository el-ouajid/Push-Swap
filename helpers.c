/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 14:14:12 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/02/15 14:27:10 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi(const char *str)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	res = 0;
	while (str[i] && str[i] >= 48 && str[i] <= 57)
	{
		res *= 10;
		res += str[i] - 48;
		if ((sign == -1 && res < INT_MIN) || (sign == 1 && res > INT_MAX))
			return (0);
		i++;
	}
	return (res * sign);
}

int	ft_lstsize(s_stack *a)
{
	int		i;
	s_stack	*node;

	i = 0;
	node = a;
	while (node)
	{
		i++;
		node = node -> next;
	}
	return (i);
}


void	ft_lstclear(s_stack **x)
{
	s_stack	*swp;

	if (!x || !(*x))
		return ;
	while (*x)
	{
		swp = (*x)-> next;
		free((*x));
		(*x) = swp;
	}
	(*x) = NULL;
}
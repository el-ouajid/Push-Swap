/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 14:19:07 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/02/15 14:43:11 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

s_stack	*ft_lstnew(int content)
{
	s_stack	*new;

	new = malloc(sizeof(s_stack));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	new->index = 0;
	return (new);
}

void	ft_pushback(s_stack **x, s_stack *n)
{
	s_stack	*last;

	if (!x || !n)
		return ;
	last = (*x);
	if ((*x) == NULL)
		(*x) = n;
	else
	{
		while (last->next != NULL)
		{
			last = last->next;
		}
		last->next = n;
	}
}

void	s_error(s_stack **a)
{
	ft_lstclear(a);
	write(1, "Error\n", 6);
	exit(1);
}

int	main(int ac, char **av)
{
	int		i;
	char	**nums;
	s_stack	*a;
	s_stack	*b;

	i = 1;
	a = NULL;
	b = NULL;
	if (ac < 2)
		return (0);
	else
	{
		while (i < ac)
		{
			if (!av[i][0])
				s_error(&a);
			nums = ft_split(av[i], 32);
			process_num(nums, &a);
			i++;
		}
	}
	sort_stacks(&a, &b);
	ft_lstclear(&a);
	ft_lstclear(&b);
	return (0);
}

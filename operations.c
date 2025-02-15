/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 16:45:13 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/02/15 14:27:59 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(s_stack **a, s_stack **b, int p)
{
	s_stack	*n;

	n = (*b);
	(*b) = n->next;
	n->next = (*a);
	(*a) = n;
	if (p)
		write(1, "pa\n", 3);
}

void	pb(s_stack **b, s_stack **a, int p)
{
	s_stack	*n;

	n = (*a);
	(*a) = n->next;
	n->next = (*b);
	(*b) = n;
	if (p)
		write(1, "pb\n", 3);
}

void	ft_swap(s_stack **x)
{
	int	tmp;
	int	index;

	if (!x)
		return ;
	tmp = (*x)->content;
	index = (*x)->index;
	(*x)->content = (*x)->next->content;
	(*x)->index = (*x)->next->index;
	(*x)->next->content = tmp;
	(*x)->next->index = index;
}

void	rotate(s_stack **x)
{
	s_stack	*last;
	s_stack	*first;

	if (!x)
		return ;
	first = (*x);
	last = (*x);
	while (last->next != NULL)
		last = last->next;
	(*x) = first->next;
	first->next = NULL;
	last->next = first;
}

void	r_rotate(s_stack **x)
{
	s_stack	*last;
	s_stack	*b_last;

	b_last = NULL;
	last = (*x);
	while (last->next != NULL)
	{
		b_last = last;
		last = last->next;
	}
	b_last->next = NULL;
	last->next = (*x);
	(*x) = last;
}

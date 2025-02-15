/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 14:18:50 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/02/15 14:27:40 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(s_stack **n)
{
	int	first;
	int	second;
	int	third;

	first = (*n)-> content;
	second = (*n)->next->content;
	third = (*n)->next->next->content;
	if (first > second && second > third)
	{
		sa(n, 1);
		rra(n, 1);
	}
	else if (first > third && third > second)
		ra(n, 1);
	else if (second > first && first > third)
		rra(n, 1);
	else if (second > third && third > first)
	{
		sa(n, 1);
		ra(n, 1);
	}
	else if (third > first && first > second)
		sa(n, 1);
}

void	sort_two(s_stack **n)
{
	s_stack	*first;
	s_stack	*second;

	first = (*n);
	second = (*n)->next;
	if (first->content > second->content)
		sa(n, 1);
	else
		return ;
}

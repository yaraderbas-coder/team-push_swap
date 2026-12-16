/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:37:05 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/16 14:37:07 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	min_position(t_stack *stack)
{
	int	pos;
	int	min_pos;
	int	min;

	pos = 0;
	min_pos = 0;
	min = stack->value;
	while (stack)
	{
		if (stack->value < min)
		{
			min = stack->value;
			min_pos = pos;
		}
		pos++;
		stack = stack->next;
	}
	return (min_pos);
}

static void	push_smallest(t_push_swap *ps)
{
	int	pos;
	int	size;

	pos = min_position(ps->a);
	size = stack_size(ps->a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(ps);
	}
	else
	{
		while (pos++ < size)
			rra(ps);
	}
	pb(ps);
}

static void	sort_three(t_push_swap *ps)
{
	int	top;
	int	mid;
	int	low;

	if (stack_size(ps->a) == 3)
	{
		top = ps->a->value;
		mid = ps->a->next->value;
		low = ps->a->next->next->value;
		if (top > mid && top > low)
			ra(ps);
		else if (mid > top && mid > low)
			rra(ps);
	}
	if (ps->a && ps->a->next && ps->a->value > ps->a->next->value)
		sa(ps);
}

void	small_sort(t_push_swap *ps)
{
	while (stack_size(ps->a) > 3)
		push_smallest(ps);
	sort_three(ps);
	while (ps->b)
		pa(ps);
}

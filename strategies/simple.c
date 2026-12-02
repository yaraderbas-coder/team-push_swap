/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 11:19:22 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/02 10:27:34 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

static int	find_min(t_stack *stack)
{
	t_stack	*current;
	int		pos;
	int		min_value;
	int		min_pos;

	if (stack == NULL)
		return (-1);
	current = stack;
	min_value = current -> value;
	pos = 0;
	min_pos = 0;
	while (current != NULL)
	{
		if (current -> value < min_value)
		{
			min_value = current -> value;
			min_pos = pos;
		}
		pos++;
		current = current ->next;
	}
	return (min_pos);
}

static void	move_min_to_top(t_push_swap *ps, int min_position)
{
	int	size;
	int	ra_count;
	int	rra_count;
	int	i;

	if (min_position == 0)
		return ;
	size = stack_size(ps->a);
	ra_count = min_position;
	rra_count = size - min_position;
	i = 0;
	if (rra_count > ra_count)
	{
		while (i++ < ra_count)
			ra(ps);
	}
	else
	{
		while (i++ < rra_count)
			rra(ps);
	}
}

static void	push_min_to_b(t_push_swap *ps)
{
	int	min_pos;

	min_pos = find_min(ps->a);
	move_min_to_top(ps, min_pos);
	pb(ps);
}

void	simple_sort(t_push_swap *ps)
{
	while (ps->a != NULL)
		push_min_to_b(ps);
	while (ps->b != NULL)
		pa(ps);
}

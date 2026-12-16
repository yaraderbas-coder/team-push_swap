/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_back.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:57:27 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/16 12:57:29 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max_index_b(t_stack *stack)
{
	int		max;
	t_stack	*current;

	if (!stack)
		return (0);
	max = stack->index;
	current = stack;
	while (current != NULL)
	{
		if (current->index > max)
			max = current->index;
		current = current->next;
	}
	return (max);
}

int	find_max_position_b(t_stack *stack)
{
	int		max;
	int		position;
	int		max_position;
	t_stack	*current;

	if (!stack)
		return (0);
	max = stack->index;
	current = stack;
	position = 0;
	max_position = 0;
	while (current != NULL)
	{
		if (current->index > max)
		{
			max = current->index;
			max_position = position;
		}
		position++;
		current = current->next;
	}
	return (max_position);
}

void	push_max_to_a(t_push_swap *ps)
{
	int	max_position;
	int	size_b;

	max_position = find_max_position_b(ps->b);
	size_b = stack_size(ps->b);
	if (max_position <= size_b / 2)
	{
		while (max_position > 0)
		{
			rb(ps);
			max_position--;
		}
	}
	else
	{
		while (max_position < size_b)
		{
			rrb(ps);
			max_position++;
		}
	}
	pa(ps);
}

void	sort_back_to_a(t_push_swap *ps)
{
	while (ps->b != NULL)
	{
		push_max_to_a(ps);
	}
}

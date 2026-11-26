/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revres_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 10:00:51 by dalqutob          #+#    #+#             */
/*   Updated: 2026/11/20 17:38:34 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	revres_rotate_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*before_last;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	before_last = *stack;
	last = (*stack)->next;
	while (last->next != NULL)
	{
		before_last = last;
		last = last->next;
	}
	before_last->next = NULL;
	last->next = first;
	*stack = last;
	return (1);
}

void	rra(t_push_swap*ps)
{
	if (revres_rotate_stack(&ps->a))
    {
        ps->count[8]++;
		write(1, "rra\n", 4);
    }
}

void	rrb(t_push_swap*ps)
{
	if (revres_rotate_stack(&ps->b))
    {
        ps->count[9]++;
		write(1, "rrb\n", 4);
}
}

void	rrr(t_push_swap*ps)
{
	int	a;
	int	b;

	a = revres_rotate_stack(&ps->a);
	b = revres_rotate_stack(&ps->b);
	if (a || b)
    {
        ps->count[10]++;
		write(1, "rrr\n", 4);
    }
}

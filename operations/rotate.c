/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:45:16 by dalqutob          #+#    #+#             */
/*   Updated: 2026/11/20 17:19:59 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	*stack = (*stack)->next;
	last = *stack;
	while (last->next != NULL)
	{
		last = last->next;
	}
	last->next = first;
	first->next = NULL;
	return (1);
}

void	ra(t_push_swap*ps)
{
	if (rotate_stack(&ps->a))
    {
        ps->count[5]++;
		write(1, "ra\n", 3);
    }
}

void	rb(t_push_swap*ps)
{
	if (rotate_stack(&ps->b))
    {
        ps->count[6]++;
		write(1, "rb\n", 3);
}
}

void	rr(t_push_swap*ps)
{
	int	a;
	int	b;

	a = rotate_stack(&ps->a);
	b = rotate_stack(&ps->b);
	if (a || b)
{
    ps->count[7]++;
    write(1, "rr\n", 3);
}
}

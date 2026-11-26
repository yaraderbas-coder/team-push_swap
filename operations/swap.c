/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:17:10 by yderbas           #+#    #+#             */
/*   Updated: 2026/11/20 16:55:30 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	swap_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*sec;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	sec = first -> next;
	first -> next = sec ->next;
	sec ->next = first;
	*stack = sec;
	return (1);
}

void	sa(t_push_swap*ps)
{
	if (swap_stack(&ps->a))
    {  
        ps->count[0]++;
		write (1, "sa\n", 3);
}
}

void	sb(t_push_swap*ps)
{
	if (swap_stack(&ps->b))
    {
        ps->count[1]++;
		write (1, "sb\n", 3);
}
}

void	ss(t_push_swap*ps)
{
	int	a;
	int	b;

	a = swap_stack(&ps->a);
	b = swap_stack(&ps->b);
	if (a || b)
    {
        ps->count[2]++;
		write (1, "ss\n", 3);
    }
}

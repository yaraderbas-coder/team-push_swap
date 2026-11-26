/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:37:38 by yderbas           #+#    #+#             */
/*   Updated: 2026/11/23 21:06:59 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	push_stack(t_stack **src, t_stack **dest)
{
	t_stack	*temp;

	if (!src || !*src)
		return (0);
	temp = *src;
	*src = (*src) -> next;
	temp -> next = *dest;
	*dest = temp;
	return (1);
}

void	pb(t_push_swap*ps)
{
	if (push_stack(&ps->a,&ps->b))
    {
        ps->count[4]++;
		write(1, "pb\n", 3);
}
}

void	pa(t_push_swap*ps)
{
	if (push_stack(&ps->b, &ps->a))
    {
        ps->count[3]++;
		write(1, "pa\n", 3);
    }
}

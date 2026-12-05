/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_errors.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 09:36:06 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/05 17:18:12 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	check_errors(t_stack *stack)
{
	if (has_duplicates(stack))
		return (1);
	return (0);
}

void	print_error(void)
{
	write(2, "Error\n", 6);
}

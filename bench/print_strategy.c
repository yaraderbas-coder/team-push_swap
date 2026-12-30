/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_strategy.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:53:33 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/16 12:53:45 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	write_complexity(t_push_swap *ps)
{
	if (ps->strategy == 1)
		write_text("O(n²)");
	else if (ps->strategy == 2)
		write_text("O(n√n)");
	else if (ps->strategy == 3)
		write_text("O(n log n)");
	else if (ps->size <= 5)
		write_text("O(n²)");
	else if (ps->disorder < 0.2)
		write_text("O(n²)");
	else if (ps->disorder < 0.5)
		write_text("O(n√n)");
	else
		write_text("O(n log n)");
}

void	print_strategy(t_push_swap *ps)
{
	write_text("[bench] strategy: ");
	if (ps->strategy == 1)
		write_text("Simple");
	else if (ps->strategy == 2)
		write_text("Medium");
	else if (ps->strategy == 3)
		write_text("Complex");
	else
		write_text("Adaptive");
	write_text(" / ");
	write_complexity(ps);
	write_text("\n");
}

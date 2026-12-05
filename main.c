/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 12:59:47 by dalqutob          #+#    #+#             */
/*   Updated: 2026/12/05 17:20:52 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_push_swap	ps;
	t_stack		*tmp;
	int			ret;

	ps.a = NULL;
	ps.b = NULL;
	ret = parse_args(argc, argv, &ps);
	printf("ret = %d\n", ret);
	tmp = ps.a;
	while (tmp)
	{
		printf("%d ", tmp->value);
		tmp = tmp->next;
	}
	printf("\n");
	free_stack(&ps.a);
	return (0);
}

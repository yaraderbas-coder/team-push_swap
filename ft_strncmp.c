/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:04:20 by dalqutob          #+#    #+#             */
/*   Updated: 2026/12/03 20:08:55 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"push_swap.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    size_t  i;

    i=0;
    while(i<n &&s1[i] &&s2 [i] &&s 1[i]==s2[i])
        i++;
    if(i==n)
        return(0);
    return((unsigned char)s1[i]-(unsigned char)s2[i]);
}

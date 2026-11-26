/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 12:59:47 by dalqutob          #+#    #+#             */
/*   Updated: 2026/11/14 13:07:15 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

char **ft_split(char const *s, char c);

static void test_split(char const *str, char c)
{
    char **result;
    int i;

    result = ft_split(str, c);
    if (!result)
    {
        printf("Allocation failed or NULL input\n");
        return;
    }
    i = 0;
    while (result[i])
    {
        printf("result[%d] = \"%s\"\n", i, result[i]);
        free(result[i]);
        i++;
    }
    printf("result[%d] = NULL\n\n", i);
    free(result);
}

int main(void)
{
    test_split("10 20 30", ' ');
    test_split("  10   20  30  ", ' ');
    test_split("", ' ');
    test_split("     ", ' ');
    test_split("42,105,7", ',');
    test_split(NULL, ' ');
    return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:02:18 by dalqutob          #+#    #+#             */
/*   Updated: 2026/11/26 13:29:10 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"push_swap.h"

static int is_bench(char *arg)
{
    if(!arg)
        return(0);
    if(arg[0]=='-'&&arg[1]=='-'&&arg[2]=='b'
        && arg[3] == 'e' && arg[4] == 'n'
        && arg[5] == 'c' && arg[6] == 'h'
        && arg[7] == '\0')
        return(1);
     return(0);


}

int main(int argc ,char**argv)
{
    t_push_swap ps;
    int i;

    ps.a=NULL;
    ps.b=NULL;
    ps.size=0;
    ps.disorder=0;
    ps.bench=0;
    ps.strategy=0;
    i=0;
    while(i<11)
    {
        ps.count[i]=0;
        i++;
    }
    if(argc>1&&is_bench(argv[1]))
    {
        ps.bench=1;
        argc--;
        argv++;
    }
    if(!parse_args(argc,argv,&ps))
        return(1);
    ps.disorder = compute_disorder(ps.a);
    return(0);
}

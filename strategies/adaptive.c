#include "push_swap.h"

void	adaptive_sort(t_push_swap *ps)
{
	if(ps->disorder < 0.2)
		simple_sort(ps);
	else if(ps->disorder < 0.5)
		medium_sort(ps);
	else
		complex_sort(ps);
}

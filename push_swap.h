/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:37:15 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/16 14:34:01 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;
typedef struct s_chunk
{
	int				count;
	int				size;
	int				start;
	int				end;
}					t_chunk;

typedef struct s_push_swap
{
	t_stack			*a;
	t_stack			*b;
	int				size;
	double			disorder;
	int				bench;
	int				strategy;
	int				count[11];
}					t_push_swap;

t_stack				*new_node(int value);
t_stack				*create_stack(int *numbers, int size);
void				free_stack(t_stack **stc);
void				pb(t_push_swap *ps);
void				pa(t_push_swap *ps);
void				sa(t_push_swap *ps);
void				sb(t_push_swap *ps);
void				ss(t_push_swap *ps);
int					parse_num(char *str, int *result);
int					has_duplicates(t_stack *stack);
int					parse_args(int argc, char **argv, t_push_swap *ps);
int					check_errors(t_stack *stack);
void				ra(t_push_swap *ps);
void				rb(t_push_swap *ps);
void				rr(t_push_swap *ps);
void				rra(t_push_swap *ps);
void				rrb(t_push_swap *ps);
void				rrr(t_push_swap *ps);
double				compute_disorder(t_stack *stack);
void				index_stack(t_stack *stack);
char				**ft_split(char const *s, char c);
void				print_operations(t_push_swap *ps);
void				print_disorder(t_push_swap *ps);
void				print_bench(t_push_swap *ps);
void				simple_sort(t_push_swap *ps);
int					stack_size(t_stack *stack);
int					ft_strncmp(const char *s1, const char *s2, size_t n);
int					parse_flags(int argc, char **argv, t_push_swap *ps);
void				complex_sort(t_push_swap *ps);
int					get_strategy(char *arg, t_push_swap *ps);
int					choose_sort(t_push_swap *ps);
void				init_ps(t_push_swap *ps);
void				print_error(void);
void				medium_sort(t_push_swap *ps);
int					find_max_index_b(t_stack *stack);
int					find_max_position_b(t_stack *stack);
void				push_max_to_a(t_push_swap *ps);
void				sort_back_to_a(t_push_swap *ps);
void				adaptive_sort(t_push_swap *ps);
void				write_text(const char *str);
void				print_strategy(t_push_swap *ps);
void				small_sort(t_push_swap *ps);
#endif

# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/10 13:35:59 by yderbas           #+#    #+#              #
#    Updated: 2026/12/16 14:34:32 by yderbas          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.

SRCS =  main.c\
	stack.c \
	index_stack.c \
	compute_disorder.c \
	bench/benchmarks.c \
	bench/print_bench.c \
	operations/push.c \
	operations/swap.c \
	operations/rotate.c \
	operations/revres_rotate.c \
	parsing/check_duplicates.c \
	parsing/check_errors.c \
	parsing/ft_split.c \
	parsing/ft_strncmp.c \
	parsing/get_strategy.c \
	parsing/init_ps.c \
	parsing/parse_args.c \
	parsing/parse_flags.c \
	parsing/parse_number.c \
	strategies/simple.c \
	strategies/medium_sort.c \
	strategies/sort_back.c \
	strategies/complex_sort.c\
	strategies/adaptive.c\
	bench/print_strategy.c\
	strategies/small_sort.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re

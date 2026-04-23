NAME = push_swap
MAIN = main.c
B_NAME = checker
B_MAIN = checker.c

SRCS = ./ft_push_swap.c \
	./ft_stack/ft_stackadd.c ./ft_stack/ft_stacknew.c ./ft_stack/ft_stacksize.c ./ft_stack/ft_stacklast.c \
	./ft_instruction/ft_swap.c ./ft_instruction/ft_push.c ./ft_instruction/ft_rotate.c ./ft_instruction/ft_reverse_rotate.c \
	./ft_sort/ft_sort_three.c ./ft_sort/ft_sort_five.c ./ft_sort/ft_sort.c \
	./ft_additional/ft_get_number.c ./ft_additional/ft_is_sorted.c ./ft_additional/ft_is_above.c \
	./ft_additional/ft_high_and_low.c ./ft_additional/ft_rise_node.c ./ft_additional/ft_rise_stack.c \
	./ft_additional/ft_handle_error.c ./ft_additional/ft_fill_stack.c ./ft_additional/ft_cost.c \

B_SRCS = ./get_next_line/get_next_line.c ./checker_utils.c

CFLAGS = -Wall -Werror -Wextra
LIBFT = ./ft_printf/libftprintf.a
OBJS = $(SRCS:.c=.o)
B_OBJS = $(B_SRCS:.c=.o)

all: $(NAME)

bonus: $(B_NAME)

%.o: %.c
	gcc $(CFLAGS) -c $< -o $@

$(LIBFT):
	cd ft_printf/ && make && cd ..

$(NAME): $(OBJS) $(LIBFT)
	gcc $(CFLAGS) $(OBJS) $(MAIN) $(LIBFT) -o $(NAME)

$(B_NAME): $(OBJS) $(LIBFT) $(B_OBJS)
	gcc $(CFLAGS) $(OBJS) $(B_OBJS) $(B_MAIN) $(LIBFT) -o $(B_NAME)

clean:
	rm -f $(OBJS) && rm -f $(MAIN:.c=.o)
	rm -f $(B_OBJS) && rm -f $(B_MAIN:.c=.o)
	cd ft_printf/ && make clean && cd ../libft/ && make clean

fclean: clean
	rm -f $(NAME)
	rm -f $(B_NAME)
	cd ft_printf/ && make fclean && cd ..
	cd libft/ && make fclean && cd ..

re: fclean all

.PHONY: all clean fclean re
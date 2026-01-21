CC = cc
CFLAGS = -Wall -Wextra -Werror

NAME = push_swap
# ===== COLORS =====
GREEN   = \033[0;32m
RED     = \033[0;31m
YELLOW  = \033[0;33m
BLUE    = \033[0;34m
RESET   = \033[0m

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

# Explicit list of libft sources (no wildcards)
LIBFT_MANDATORY_SRCS = \
    libft/ft_atoi.c libft/ft_ispace.c libft/ft_strlen.c libft/ft_isalpha.c \
    libft/ft_printf.c libft/ft_helpers.c libft/ft_helpers1.c libft/ft_isdigit.c

LIBFT_BONUS_SRCS = \
    libft/ft_lstadd_front_bonus.c libft/ft_lstsize.c libft/ft_lstadd_back_bonus.c \
    libft/ft_lstdelone_bonus.c libft/ft_lstclear_bonus.c libft/ft_lstnew_bonus.c

LIBFT_SRCS = $(LIBFT_MANDATORY_SRCS) $(LIBFT_BONUS_SRCS)
LIBFT_OBJS = $(LIBFT_SRCS:.c=.o)

# Explicit list of project sources (no wildcards)
PROJECT_SRCS = \
    push_swap.c organize.c start.c \
    codes/push.c codes/push_parcing.c codes/swap.c codes/rotate.c
PROJECT_OBJS = $(PROJECT_SRCS:.c=.o)

.PHONY: all clean fclean re libft

all: $(LIBFT) $(NAME)
	@touch .nolink1
	@echo "$(GREEN)✅ compiled successfully!$(RESET)"

$(LIBFT): $(LIBFT_OBJS)
	@ar rcs $(LIBFT) $(LIBFT_OBJS)
	@echo "$(BLUE)📦 libft built (mandatory + bonus).$(RESET)"

$(NAME): $(PROJECT_OBJS) $(LIBFT)
	@$(CC) $(CFLAGS) $(PROJECT_OBJS) $(LIBFT) -I. -I$(LIBFT_DIR) -o $(NAME)
	@echo "$(GREEN)🔗 $(NAME) linked successfully.$(RESET)"

# Compile rules
%.o: %.c
	@$(CC) $(CFLAGS) -I. -I$(LIBFT_DIR) -c $< -o $@

clean:
	@rm -f $(PROJECT_OBJS) $(LIBFT_OBJS) .nolink1 $(LIBFT)
	@echo "$(YELLOW)🧹 Object files deleted.$(RESET)"

fclean: clean
	@rm -f $(NAME)
	@echo "$(RED)🔥 All binaries removed.$(RESET)"

re: fclean all


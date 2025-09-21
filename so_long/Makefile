NAME = so_long


CFLAGS = -Wall -Wextra -Werror

SRC = main.c utils/check_file_name.c get_next_line_/get_next_line.c get_next_line_/get_next_line_utils.c \
	valid_maps.c utils/clean.c utils/ft_strlen.c fill_flood.c window.c utils/image_to_ptr.c\
	utils/check_walls.c utils/draw_map.c \



OBJ = $(SRC:.c=.o)


libmlx = minilibx-linux/libmlx_Linux.a

PRINTF_DIR = printf/libftprintf.a

$(NAME): $(OBJ) $(PRINTF_DIR)
	$(CC) $(OBJ) -o $(NAME) $(libmlx) -lXext -lX11 printf/libftprintf.a

$(PRINTF_DIR):
	$(MAKE) -C printf
 

all : $(NAME) $(PRINTF_DIR)


%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@


clean:
	$(RM) $(OBJ)
	$(MAKE) -C printf clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C printf fclean

re: fclean all

.PHONY: all clean fclean re

.SECONDARY : $(OBJ)

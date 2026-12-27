NAME = cub3d
CC = cc
C_FLAGS = -g -Wall -Wextra -Werror

LIBFT_DIR = Libft
LIBFT = $(LIBFT_DIR)/libft.a

MLX_DIR = minilibx-linux
MLX = $(MLX_DIR)/libmlx.a
MLX_FLAGS = -L $(MLX_DIR) -lmlx -lXext -lX11 -lm -lz

SRC_GNL = get_next_line.c get_next_line_utils.c

SRC_PARSING = parsing.c check_car.c parse_elements_utils.c sky_floor.c parse_map.c \
			validate_map.c

SRC_UTILS = exit_error.c

SRC = Sources/cub3d.c \
	  $(addprefix Sources/Parsing/, $(SRC_PARSING)) \
	  $(addprefix Sources/Utils/, $(SRC_UTILS)) \
	  $(addprefix GNL/, $(SRC_GNL))

OBJ = $(SRC:.c=.o)

INCLUDES = -I Includes -I $(LIBFT_DIR) -I $(MLX_DIR) -I GNL

all: $(LIBFT) $(MLX) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(MLX):
	$(MAKE) -C $(MLX_DIR)

$(NAME): $(OBJ)
	$(CC) $(C_FLAGS) $(OBJ) $(LIBFT) $(MLX) $(MLX_FLAGS) -o $(NAME)

%.o: %.c
	$(CC) $(C_FLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(MLX_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
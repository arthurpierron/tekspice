##
## EPITECH PROJECT, 2025
## tek2
## File description:
## Makefile
##

NAME    = nanotekspice
BUILD_DIR = build

all:
	@cmake -S . -B $(BUILD_DIR) -G "Unix Makefiles"
	@cmake --build $(BUILD_DIR)
	@cp $(BUILD_DIR)/$(NAME) .

clean:
	@rm -rf $(BUILD_DIR)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
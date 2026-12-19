# Thin wrapper over CMake: `make` is the single build command, `./retroemu` the single executable.
BUILD := build
NAME  := retroemu

all: $(NAME)

$(NAME):
	cmake -S . -B $(BUILD) -DCMAKE_BUILD_TYPE=Release
	cmake --build $(BUILD) -j
	cp $(BUILD)/$(NAME) $(NAME)

test: $(NAME)
	ctest --test-dir $(BUILD) --output-on-failure

clean:
	rm -rf $(BUILD)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all test clean fclean re

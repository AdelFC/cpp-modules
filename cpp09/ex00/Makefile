NAME = btc
SRC = main.cpp BitcoinExchange.cpp
EX_NB = 00

CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ_DIR = .obj
OBJS = $(addprefix $(OBJ_DIR)/, $(SRC:.cpp=.o))

GREEN = \033[0;92m
BOLD_GREEN = \033[1;92m
CYAN = \033[0;96m
YELLOW = \033[0;93m
BLUE = \033[0;34m
RESET = \033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(BOLD_GREEN)[EX${EX_NB}] Compilation of $(NAME) finished!$(RESET)"
	@echo "$(BLUE)----------------------------------------$(RESET)"

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@
	@echo "$(CYAN)[EX${EX_NB}] Compiled: $<$(RESET)"

clean:
	@rm -rf $(OBJ_DIR)
	@echo "$(YELLOW)[EX${EX_NB}] Object files removed.$(RESET)"

fclean: clean
	@rm -f $(NAME)
	@rm -f input.txt input_errors.txt
	@echo "$(YELLOW)[EX${EX_NB}] $(NAME) and test files removed.$(RESET)"

re: fclean all

test: $(NAME)
	@echo "$(CYAN)[EX${EX_NB}] Creating test files...$(RESET)"
	@echo "date | value" > input.txt
	@echo "2011-01-03 | 3" >> input.txt
	@echo "2011-01-03 | 2" >> input.txt
	@echo "2011-01-03 | 1" >> input.txt
	@echo "2011-01-03 | 1.2" >> input.txt
	@echo "2011-01-09 | 1" >> input.txt
	@echo "2012-01-11 | -1" >> input.txt
	@echo "2001-42-42" >> input.txt
	@echo "2012-01-11 | 1" >> input.txt
	@echo "2012-01-11 | 2147483648" >> input.txt
	@echo "$(GREEN)[EX${EX_NB}] Created: input.txt$(RESET)"
	@echo "date | value" > input_errors.txt
	@echo "2011-02-30 | 5" >> input_errors.txt
	@echo "2011-13-01 | 10" >> input_errors.txt
	@echo "2011-01-01 | 1001" >> input_errors.txt
	@echo "2011-01-01 | -5" >> input_errors.txt
	@echo "2011-01-01 | abc" >> input_errors.txt
	@echo "invalid line without pipe" >> input_errors.txt
	@echo "2011-01-01|5" >> input_errors.txt
	@echo "$(GREEN)[EX${EX_NB}] Created: input_errors.txt$(RESET)"
	@echo "$(BLUE)----------------------------------------$(RESET)"
	@echo "$(BOLD_GREEN)[EX${EX_NB}] Running tests...$(RESET)"
	@echo "$(YELLOW)Test 1: Standard input (from subject)$(RESET)"
	@./$(NAME) input.txt
	@echo ""
	@echo "$(YELLOW)Test 2: Error cases$(RESET)"
	@./$(NAME) input_errors.txt

.PHONY: all clean fclean re test

NAME = Bureaucrat
SRC =  main.cpp Bureaucrat.cpp AForm.cpp ShrubberyCreationForm.cpp \
       RobotomyRequestForm.cpp PresidentialPardonForm.cpp Intern.cpp
EX_NB = 03

CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98 -Iincludes

OBJ_DIR = .obj
SRC_DIR = src
OBJS = $(addprefix $(OBJ_DIR)/, $(SRC:.cpp=.o))

GREEN = \033[0;92m
BOLD_GREEN = \033[1;92m
CYAN = \033[0;96m
YELLOW = \033[0;93m
BLUE = \033[0;34m
BOLD_BLUE = \033[1;34m
RESET = \033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(BOLD_GREEN)[EX${EX_NB}] Compilation of $(NAME) finished!$(RESET)"
	@echo "$(BLUE)----------------------------------------$(RESET)"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@
	@echo "$(CYAN)[EX${EX_NB}] Compiled: $<$(RESET)"

clean:
	@rm -rf $(OBJ_DIR)
	@echo "$(YELLOW)[EX${EX_NB}] Object files removed.$(RESET)"

fclean: clean
	@rm -f $(NAME)
	@rm -f *_shrubbery
	@echo "$(YELLOW)[EX${EX_NB}] $(NAME) and shrubbery files removed.$(RESET)"

re: fclean all

.PHONY: all clean fclean re
NAME		=	bureaucrat

CXX			=	c++
CXXFLAGS	=	-Wall -Wextra -Werror -std=c++98
DEPFLAGS	=	-MMD -MP

SRCS		=	main.cpp \
				Bureaucrat.cpp

OBJ_DIR		=	.obj
OBJS		=	$(SRCS:%.cpp=$(OBJ_DIR)/%.o)
DEPS		=	$(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

-include $(DEPS)

.PHONY: all clean fclean re

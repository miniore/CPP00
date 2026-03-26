NAME =  phonebook
SRC_FILES = main.cpp Contact.cpp PhoneBook.cpp

OBJ_FILES = $(SRC_FILES:.cpp=.o)

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME):$(OBJ_FILES)
		$(CXX) $(CXXFLAGS) $(OBJ_FILES) -o $(NAME)

%.o: %.cpp
		$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
		@$(RM) $(OBJ_FILES)

fclean: clean
		@$(RM) $(NAME)

re:		fclean all
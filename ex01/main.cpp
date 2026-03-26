#include "PhoneBook.hpp"

int main()
{
	PhoneBook	phoneBook;
	std::string	input;

	while(true)
	{
		std::cout << "Enter command (ADD, SEARCH, EXIT): ";
		getline(std::cin, input);
		if (input == "ADD")
			phoneBook.addContact();
		else if (input == "SEARCH")
			phoneBook.searchContact();
		else if (input == "EXIT")
			break;
		else if (input.empty())
			continue;
		else
			std::cout << "Invalid command." << std::endl;
	}
	return (0);
}
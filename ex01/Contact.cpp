#include "Contact.hpp"

	// void setFName(std::string newFName)
	// {
	// 	Contact.FirstName = newFName;
	// }
	// void setLName(std::string newLName)
	// {
	// 	LastName = newLName;
	// }
	// void setNickName(std::string newNickName)
	// {
	// 	NickName = newNickName;
	// }
	// void setName(int newNumber)
	// {
	// 	PhoneNumber = newNumber;
	// }
	// void setName(std::string darkestS)
	// {
	// 	DarkestSecret = darkestS;
	// }

Contact::Contact() :
    FirstName(""), LastName(""), NickName(""), PhoneNumber(""), DarkestSecret("") {}

// Leer datos (setInfo)
void Contact::setInfo() {
    std::string tmp;

    std::cout << "First Name: ";
    std::getline(std::cin, tmp);
    while (tmp.empty()) {
        std::cout << "Field cannot be empty. Try again: ";
        std::getline(std::cin, tmp);
        }
    FirstName = tmp;

    std::cout << "Last Name: ";
    std::getline(std::cin, tmp);
    while (tmp.empty()) {
        std::cout << "Field cannot be empty. Try again: ";
        std::getline(std::cin, tmp);
        }
    LastName = tmp;

    std::cout << "Nickname: ";
    std::getline(std::cin, tmp);
    while (tmp.empty()) {
        std::cout << "Field cannot be empty. Try again: ";
        std::getline(std::cin, tmp);
        }
    NickName = tmp;

    std::cout << "Phone Number: ";
    std::getline(std::cin, tmp);
    while (tmp.empty()) {
        std::cout << "Field cannot be empty. Try again: ";
        std::getline(std::cin, tmp);
        }
    PhoneNumber = tmp;

    std::cout << "Darkest Secret: ";
    std::getline(std::cin, tmp);
    while (tmp.empty()) {
        std::cout << "Field cannot be empty. Try again: ";
        std::getline(std::cin, tmp);
        }
    DarkestSecret = tmp;
}

void Contact::displayInfo() const {
    std::cout << "First Name: " << FirstName << std::endl;
    std::cout << "Last Name: " << LastName << std::endl;
    std::cout << "Nickname: " << NickName << std::endl;
    std::cout << "Phone Number: " << PhoneNumber << std::endl;
    std::cout << "Darkest Secret: " << DarkestSecret << std::endl;
}

std::string Contact::getFirstName() const {
    return (FirstName);
}

std::string Contact::getLastName() const {
    return (LastName);
}

std::string Contact::getNickName() const {
    return (NickName);
}

std::string Contact::getPhoneNumber() const {
    return (PhoneNumber);
}

std::string Contact::getDarkestSecret() const {
    return (DarkestSecret);
}
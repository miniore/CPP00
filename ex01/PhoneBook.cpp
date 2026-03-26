#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook() : NumberOfContacts(0) {}

void PhoneBook::addContact()
{
	if (NumberOfContacts >= 8)
	{
		std::cout << "PhoneBook is full! Replacing the oldest contact." << std::endl;
		for (int i = 0; i < 7; i++)
			Contacts[i] = Contacts[i + 1];
		NumberOfContacts = 7;
	}

	Contacts[NumberOfContacts].setInfo();
	NumberOfContacts++;
	std::cout << "Contact added successfully!" << std::endl;
}

void PhoneBook::searchContact()
{
	if (NumberOfContacts == 0)
	{
		std::cout << "No contacts to display!" << std::endl;
		return;
	}

	// Mostrar la lista de contactos
	std::cout << std::setw(10) << "Index" << "|";
	std::cout << std::setw(10) << "First Name" << "|";
	std::cout << std::setw(10) << "Last Name" << "|";
	std::cout << std::setw(10) << "Nickname" << std::endl;
	std::cout << std::string(43, '-') << std::endl;

	for (int i = 0; i < NumberOfContacts; i++)
	{
		std::cout << std::setw(10) << i << "|";

		// Truncar y mostrar FirstName
		std::string firstName = Contacts[i].getFirstName();
		if (firstName.length() > 10)
			std::cout << firstName.substr(0, 9) << ".|";
		else
			std::cout << std::setw(10) << firstName << "|";

		// Truncar y mostrar LastName
		std::string lastName = Contacts[i].getLastName();
		if (lastName.length() > 10)
			std::cout << lastName.substr(0, 9) << ".|";
		else
			std::cout << std::setw(10) << lastName << "|";

		// Truncar y mostrar Nickname
		std::string nickName = Contacts[i].getNickName();
		if (nickName.length() > 10)
			std::cout << nickName.substr(0, 9) << "." << std::endl;
		else
			std::cout << std::setw(10) << nickName << std::endl;
	}

	// Pedir índice para mostrar detalles
	std::cout << "Enter index to display contact details: ";
	std::string input;
	std::getline(std::cin, input);

	int index = -1;
	try {
		index = std::stoi(input);
	} catch (...) {
		std::cout << "Invalid index!" << std::endl;
		return;
	}

	if (index >= 0 && index < NumberOfContacts)
	{
		std::cout << "\nContact Details:" << std::endl;
		Contacts[index].displayInfo();
	}
	else
	{
		std::cout << "Invalid index!" << std::endl;
	}
}
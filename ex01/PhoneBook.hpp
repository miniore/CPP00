#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include "Contact.hpp"

class PhoneBook
{
	private:
		Contact Contacts[8];
		int NumberOfContacts;
	public:
		PhoneBook();
		void addContact();
		void searchContact();
};

#endif
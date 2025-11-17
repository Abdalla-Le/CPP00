#include "phoneBook.hpp"

PhoneBook::PhoneBook()
{
	std::cout << "phoneBook constructed" << std::endl;
	index = 0;
}
PhoneBook::~PhoneBook()
{
	std::cout << "phoneBook destroyed" << std::endl;
}
void PhoneBook::addContact()
{
	contacts[index].fillContact();
	index++;
	if (index >= 8)
		index = 0;
}
void PhoneBook::searchContact()
{
	int i = 0;
	std::cout << "Index | First Name | Last Name  | Nickname  " << std::endl;
	while(i < 8)
	{
		std::cout << "First Name: " << contacts[i].get_firstName() << std::endl;
		std::cout << "Last Name: " << contacts[i].get_lastName() << std::endl;
		std::cout << "Nickname: " << contacts[i].get_nickname() << std::endl;
		i++;
	}
}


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
	contacts[index % 8].fillContact();
	index++;

}
//função que corta, mas não alinha
//.size() retorna o tamanho da string
//.substr(0, 9) retorna os primeiros 9 caracteres da string
static std::string formatField(std::string str)
{
	if (str.size() > 10)
		return str.substr(0, 9) + ".";
	return str;


}

//std::setw(10); // define o tamanho do campo
void PhoneBook::searchContact()
{
	int i = 0;
	std::cout << "Index | First Name | Last Name  | Nickname  " << std::endl;

	while (i < 8)
	{
		formatField(contacts[i].get_firstName());
		formatField(contacts[i].get_lastName());
		formatField(contacts[i].get_nickname());
		i++;
	}
	i= 0;
	while(i < 8)
	{
		std::cout << i << " | ";
		std::cout << contacts[i].get_firstName() << " | ";
		std::cout << contacts[i].get_lastName() << " | ";
		std::cout << contacts[i].get_nickname() << " | ";
		std::cout << std::endl;
		i++;
	}
}
void PhoneBook::showContact(std::string index, int i)
{
	if(index[1] < ('0'+ i))
		std::cout << "must be between (0 - qauntity_contats)" << std::endl;

	else
	{
		std::cout << contacts[index[0] - '0'].get_firstName() << std::endl;
		std::cout << contacts[index[0] - '0'].get_lastName() << std::endl;
		std::cout << contacts[index[0] - '0'].get_nickname() << std::endl;
		std::cout << contacts[index[0] - '0'].get_phoneNumber() << std::endl;
		std::cout << contacts[index[0] - '0'].get_darkestSecret() << std::endl;
	}
}


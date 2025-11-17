#include "contact.hpp"

//criando uma função
//TipoDeRetorno NomeDaClasse::nomeDoMetodo()

Contact::Contact()
{
	std::cout << "contact created" << std::endl;
}

Contact::~Contact()
{
	std::cout << "contact destroyed" << std::endl;
}

std::string Contact::get_firstName()
{
	return firstName;
}
std::string Contact::get_lastName()
{
	return lastName;
}
std::string Contact::get_nickname()
{
	return nickname;
}
std::string Contact::get_phoneNumber()
{
	return phoneNumber;
}
std::string Contact::get_darkestSecret()
{
	return darkestSecret;
}

void Contact::fillContact()
{

	// FIRST NAME
	std::cout << "Enter your first name:";
	std::getline(std::cin, firstName);
	while (firstName == "")
	{
		std::cout << "First name cannot be empty. Please enter your first name:";
		std::getline(std::cin, firstName);
	}

	// LAST NAME
	std::cout << "Enter your last name:";
	std::getline(std::cin, lastName);
	while (lastName == "")
	{
		std::cout << "Last name cannot be empty. Please enter your last name:";
		std::getline(std::cin, lastName);
	}

	//NICKNAME
	std::cout << "Enter your nickname:";
	std::getline(std::cin, nickname);
	while(nickname == "")
	{
		std::cout << "Nickname cannot be empty. Please enter your nickname:";
		std::getline(std::cin, nickname);
	}

	//PHONE NUMBER
	std::cout << "Enter your phone number:";
	std::getline(std::cin, phoneNumber);
	while (phoneNumber == "")
	{
		std::cout << "Phone number cannot be empty. Please enter your phone number:";
		std::getline(std::cin, phoneNumber);
	}

	//DARKEST SECRET
	std::cout << "Enter your darkest secret:";
	std::getline(std::cin, darkestSecret);
	while (darkestSecret == "")
	{
		std::cout << "Darkest secret cannot be empty. Please enter your darkest secret:";
		std::getline(std::cin, darkestSecret);
	}

}

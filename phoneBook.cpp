#include "phoneBook.hpp"


PhoneBook::PhoneBook(){
	std::cout << "criei" << std::endl << std::endl; //endl -> end line
	nome = "Letícia";
}

PhoneBook::~PhoneBook(){
	std::cout << "destrui" << std::endl;
}

void PhoneBook::printar()
{
	std::cout << "printar" << std::endl;
}


//criando uma função
//TipoDeRetorno NomeDaClasse::nomeDoMetodo()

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


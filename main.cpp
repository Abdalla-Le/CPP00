#include "phoneBook.hpp"
#include <iostream>


int main()
{
    PhoneBook pb;
	//loop criar procurar ou sair
	while(1)
	{
		std::string var;
		int i = 0;
		std::cout << "Do You Wanna ADD, SEARCH or EXIT?" << std::endl;
		std::getline(std::cin, var);
		if(var == "ADD")
		{
			pb.addContact();
			i++;
		}
		if(var == "SEARCH")
		{
			std::string  index;
			pb.searchContact();
			std::cout << "index:" << std::endl;
			std::getline(std::cin, index);
			pb.showContact(index, i);

		}
		if(var == "EXIT")
		{
			break;
		}

	}



    return 0;
}

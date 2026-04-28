#ifndef	PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "contact.hpp"
#include <iostream>
#include <string>
#include <iomanip>


class PhoneBook {

public:

	PhoneBook(); // construtor
	~PhoneBook(); //destrutor

	void addContact();
	void searchContact();
	void showContact(std::string index, int i);


private:
	Contact contacts[8];
	int index;
};




//getter e setter

//getter
//metodo que retorna o valor de um atributo privado

//setter
//metodo que seta o valor de um atributo privado
//em outras palavras ele atribui um valor a um atributo privado

//como usar o getter e o setter?
//Contact contact;
//contact.set_firstName("Letícia");
//std::cout << contact.get_firstName() << std::endl;


//Para que serve um cosntrutor?
//para inicalizar os atributos da classe

//Para que serve um destrutor?
//para liberar a memoria alocada dinamicamente


#endif

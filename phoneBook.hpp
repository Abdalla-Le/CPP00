#ifndef	PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <string>


class PhoneBook {

public:
	PhoneBook(); // construtor
	void printar();

	~PhoneBook(); //destrutor

private:
	std::string nome;
};


class Contact {

private:
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string phoneNumber;
	std::string darkestSecret;

public:
	Contact();
	~Contact();

	std::string get_firstName();
	std::string get_lastName();
	std::string get_nickname();
	std::string get_phoneNumber();
	std::string get_darkestSecret();

	void fillContact();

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

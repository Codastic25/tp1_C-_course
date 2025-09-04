#include<iostream>
#include<string>

int main()
{
	int age;
	std::string nom;
	std::cout << "Donnez votre nom et votre age : " << std::endl;
	std::cin >> age;
	std::cin >> nom;

	return 0;
}

//si je mets nom d'abord, aucun problème
//si je mets age d'abord, je peux saisir le nom mais pas l'age

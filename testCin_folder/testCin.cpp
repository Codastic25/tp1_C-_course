/*
 Je pense que cin sert à attendre une valeur d'input de la part du user, un peu comme input en 
 python ou scanner en java.

 cin serait peut etre egal a : charcter input stream
 */

#include<iostream>

int main(int argc, char **argv)
{
	int n;

	std::cout << "Donnez un entier : " << std::endl;
	std::cin >> n;
	std::cout << "Vous avez donné l'entier : " << n << std::endl;

	return 0;
}

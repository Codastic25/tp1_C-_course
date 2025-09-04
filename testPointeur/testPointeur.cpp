#include<iostream>

using namespace std;

int main()
{
	int nombre = 42;
	int *nb = &nombre;
	int val_nb = *nb;
	cout << "adresse de la variable : " << nb << endl;
	cout << "valeur de la variable : " << val_nb << endl;
	return 0;
}

#include<iostream>
#include<string>

using namespace std;

int main()
{
	string nom;
	string prenom;

	cout << "Saisissze votre nom : " << endl;
	cin >> nom;
	cout << "Saisissez votre prenom : " << endl;
	cin >> prenom;

	cout << "Bienvenue " << nom << " " << prenom << endl;

	return 0;
}

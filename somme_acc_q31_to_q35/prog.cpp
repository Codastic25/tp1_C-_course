#include<iostream>

using namespace std;

int main()
{
	cout << "Veuillez saisir une suite de nombre que nous allons sommer à la fin" << endl;
	cout << "Si vous souhaitez stopper le programme, inscrivez -1" << endl;

	double nb_a_saisir;
	double acc = 0;
	double moyenne = 0;
	double cpt = 1;
	double neo_maximum = 0;
	double neo_minimum = 20;

	while(cin >> nb_a_saisir)
	{
		if (nb_a_saisir == -1)
		{      
			cout << "moyenne retournée : " << moyenne << endl;
			cout << "maximum retourné de la liste : " << neo_maximum << endl;
			cout << "minimum retourné de la liste : " << neo_minimum << endl;
			return 0;
		}
		if (nb_a_saisir <= 20 && nb_a_saisir >= 0)
		{
			if(nb_a_saisir > neo_maximum)// pour le maximum
				neo_maximum = nb_a_saisir;
			if(neo_minimum >= nb_a_saisir)// pour le minimum
				neo_minimum = nb_a_saisir;
			acc = acc + nb_a_saisir;
			moyenne = acc / cpt;
			cout << "nb saisi : " << nb_a_saisir << endl;
			cout << "somme actuelle : " << acc << endl;
			cout << "moyenne actuelle : " << moyenne << endl;
			cpt++;
		}
		else
			cout << "Veuillez ressaisir entre 0 et 20 !" << endl;
	}
	return 0;
}

#include<iostream>
//#define MAXIMUM 100 // declaration de la constante

using namespace std;

int main()
{
	unsigned int i = 0U;//variable de controle, valeur initiale : zero
	unsigned int accumulateur = 0U;//la somme des entiers, initialement zero
	
	//calcul : utilise un traitement itératif : la boucle
	//while est l'une des instructions possibles en C/C++
	
	unsigned int maximum;
	cout << "Donnez un nombre maximum : " << endl;
	cin >> maximum;

	while (i <= maximum)//il y aurait MAXIMUM si je voulais comparer avec une constante définie plus haut
	{
		accumulateur = accumulateur + i;
		i = i + 1;
	}
	//affichage du résultat
	cout << "La somme des entiers de 1 à " << maximum << " est " << accumulateur << endl;
	return 0;
}

#include<iostream>
#include<string>

using namespace std;

int main()
{
	string motPrecedent = " ";//signifiera : pas un mot
	string motCourant;
	int cptMotCourant = 0;//compteur de mot courant
	while (cin >> motCourant)//lis un flux de mots
	{
		if (motPrecedent == motCourant)	// teste si le mot est le meme que le précédent
		{
			cout << "mot répété : " << motCourant << '\n';
			cptMotCourant++;
			cout << "nombre de répétitions : " << cptMotCourant << endl;
		}
		motPrecedent = motCourant;
	}

	return 0;
}

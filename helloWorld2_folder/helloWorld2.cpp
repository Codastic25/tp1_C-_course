#include<iostream>

using namespace std;

int main (int argc, char **argv)
{
	int val_input;

	cout << "Précisez combien de fois vous souhaitez print : Hello World ! : " << endl;
	cin >> val_input;

	//si val_count < 0, le programme n'affiche rien et s'arrete comme si rien ne se passait

	while (val_input > 0)
	{
		cout << "Hello ";
		cout << "World" << " !" << endl;
		val_input--;
	}
	return 0;
}

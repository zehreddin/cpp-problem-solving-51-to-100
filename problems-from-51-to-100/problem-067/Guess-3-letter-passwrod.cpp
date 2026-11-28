#include<iostream>
using namespace std;

string readPassword()
{
	string pass;
	cout << "enter the password!" << endl;
	cin >> pass;
	return pass;
}

bool ChekPassword(string password)
{
	int countr = 0;
	for (int i = 65;i <= 90;i++)
	{
		for (int r = 65;r <= 90;r++)
		{
			for (int t = 65;t <= 90;t++)
			{
				countr++;
				string chekpass = "";  
				chekpass += (char)i;
				chekpass += (char)r;
				chekpass += (char)t;
				cout << "trial [" << countr << "] " << endl;
				if (chekpass == password)
				{
					cout << "password is " << chekpass << endl;
					cout << "found after " << countr << " trial(s)";
					return 1;
				}
			}
		}
		
	}
	return 0;
}


int main() {

	string password = readPassword();
	if (ChekPassword(password))
		cout << "\nPassword found!";
	else
		cout << "\nPassword not found!";

	return 0;
}
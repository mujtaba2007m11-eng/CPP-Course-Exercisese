#include <iostream>
#include <string>
using namespace std;

void PrintName(string Name)
{
	cout << Name << endl;

}

int main()
{
	string Name;
	cout << "please enter your name? \n";
	getline(cin, Name);
	PrintName(Name);

	return 0;
}
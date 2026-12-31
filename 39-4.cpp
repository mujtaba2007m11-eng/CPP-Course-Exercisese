#include <iostream>
#include <iostream>
using namespace std;
int main()
{
	string password;

	cout << "please enter password \n";
	cin >> password;

	if (password == "123456")
	{
		cout << "Welcome" << endl;
	}
	else
	{
		cout << "Wrong Password" << endl;
	}
	return 0;
}
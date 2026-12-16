#include <iostream>
#include <string>
using namespace std;
int main()
	{
	string full_name;
	string A1;
	string A2;
	
	cout << " please enter string 1\n";
	getline(cin, full_name);
	 
	cout << "please enter string 2\n ";
	cin >> A1;

	cout << "please enter string 3 \n ";
	cin >> A2; 
	cout << "*********************************\n";

	cout << " The length of string 1 is " << full_name.length() << endl;

	
	cout << "Characters at 0 ,4 ,5  8 are : " <<  full_name[0];
	cout << full_name[4];
	cout << full_name[5];
	cout << full_name[8] << endl ;


	cout << "Concatenating String2 and String3 = " <<  A1 + A2 << endl;
	cout << A1 << "*" << A2 << "=" << stoi(A1) * stoi(A2) << endl;

	return 0; 

	}

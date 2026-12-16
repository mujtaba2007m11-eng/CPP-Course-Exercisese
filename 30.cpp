#include<iostream>
#include<string>

using namespace std;
int main()
{
	string st1 = "43.22";
	int N1 = 20;
	double N2 = 33.5;
	float N3 = 55.23;

	double B1;
	float B2;
	int B3;

	string A1;
	string A2;
	string A3;

	int S1,S2,S3;
	

	B3 = stoi(st1);
	B2 = stof(st1);
	B1 = stod(st1);

	A1 = to_string(N1);
	A2 = to_string(N2);
	A3 = to_string(N3);

	S1 = N3;
	S2 = (int)N3;
	S3 = int(N3);

	cout << B3 << endl;
	cout << B2 << endl;
	cout << B1 << endl;
	cout << A1 << endl;
	cout << A2 << endl;
	cout << A3 << endl;
	cout << S1 << endl;
	cout << S2 << endl; 
	cout << S3 << endl;

	return 0;


}

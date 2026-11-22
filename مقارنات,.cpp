#include <iostream>
using namespace std;
int main()
{
	bool A =( 12 >= 12 );
	cout << A <<endl ;

	bool B = (12 > 7);
	cout << B <<endl ;

	bool C = (8 < 6);
	cout << C <<endl ;

	bool D = (8 == 8);
	cout << D <<endl ;

	bool E = (12 <= 12);
	cout << E <<endl ;

	bool F = (7 == 5);
	cout << F <<endl ;

	bool G = !(12 >= 12);
	cout << G << endl ;

	bool H = !(12 < 7);
	cout << H <<endl ;

	bool I = !(8 < 6);
	cout << I <<endl ;

	bool J = !(8 == 8);
	cout << J <<endl ;

	bool K = !(12 <= 12);
	cout << K << endl ;

	bool L = !(7 == 5);
	cout << L <<endl ;

	bool M = (1 && 1);
	cout << M << endl ;

	bool N = (1 && 0);
	cout << N <<endl;

	bool O = (0 || 1);
	cout << O <<endl ;

	bool P = (0 || 0);
	cout << P <<endl ;
	 
	bool Q = !(0);
	cout << Q <<endl ;

	bool R = !(1 || 0);
	cout << R <<endl ;

	bool S = (7 == 7) && (7 > 5);
	cout << S << endl ;

	bool T = (7 == 7) && (7 < 5);
	cout << T << endl ;

	bool U = (7 == 7) || (7 < 5);
	cout << U << endl ;

	bool V = (7 == 7) || (7 > 5);
	cout << V << endl ;

	bool W = !(7 == 7) && (7 > 5);
	cout << W << endl ;

	bool X = (7 == 7) && !(7 < 5);
	cout << X << endl ;

	bool Y = (5 > 6 && 7 == 7) || (1 || 0);
 	cout << Y <<endl ;

	bool Z = !(5 > 6 && 7 == 7) || (1 || 0);
	cout << Z <<endl;

	bool a = !(5 > 6 && 7 == 7) || !(1 || 0);
	cout << a <<endl;

	bool b = !(5 > 6 || 7 == 7) && !(1 || 0);
	cout << b <<endl;

	bool c = ((5 > 6 && 7 <= 8) || (8 > 1 && 4 <= 3)) && 1;
	cout << c << endl;

	bool d = ((5 > 6 && !(7 <= 8)) && (8 > 1 || 4 <= 3)) || 1 ;
	cout << d <<endl;

	return 0;


}
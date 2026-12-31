#include <iostream>
using namespace std;
int main()
{
	int num, M;
	cout << "please enter number ? \n";
	cin >> num;
	cout << "please enter exponentiated number ? \n";
	cin >> M ;

	int result = num ;
	int i = 1;
	while (i < M)
	{
		result = result * num;
		i++;
	}
	cout << result << endl;
	return 0;
}
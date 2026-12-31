#include <iostream>
#include <cmath>
using namespace std;

int x = 10;

void PrintLocalValue()
{
	int x = 50;
	cout <<"Local inside function = " << x << endl;
	cout <<"Global inside function = " << ::x << endl;
}
int main()
{
	int x = 100;
	PrintLocalValue();
	cout <<"Local inside main = " << x << endl;
	cout <<"Global inside main = " << ::x << endl;
	return 0;

}
#include<iostream>
using namespace std;
void ReadGradesData(float Grades[3])
{
	cout << "please enter Grade 1 ? \n";
	cin >> Grades[0];
	cout << "please enter Grade 2 ? \n";
	cin >> Grades[1];
	cout << "please enter Grade 3 ? \n";
	cin >> Grades[2];

}

float CalculateAverageGrade(float Grade[3])
{
	return (Grade[0] + Grade[1] + Grade[2]) / 3;

}

void PrintResults(float Grade[3])
{
	cout << "**************************\n";
	cout << "The average of grades is " << CalculateAverageGrade(Grade) << endl;
}

int main()
{
	float Grade[3];
	ReadGradesData(Grade);
	PrintResults(Grade);
	return 0;
}

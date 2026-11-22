
#include <iostream> 
using namespace std;


enum enGender { Male , Female };
enum enisMarried { Single, Married };
enum encolor { Red, Green, Yellow, Blue };

struct Stphone

{
	string phoneNumber;
	string Street;
	string Email;
};


struct Stthename
{
	string Name;
	short Age;
	string City;
	string Country;
	double MonthlySalary;
	double Yearlysalary;
	Stphone myphony;
	enGender myGender;
	enisMarried myisMarried;
    encolor myencolor;
};



int main()

{
	Stthename myname;
	

	


	cout << " please enter your name?\n ";
	cin >> myname.Name ;


	cout << " please enter your Age?\n ";
	cin >> myname.Age ;
	 

	cout << " please enter your City?\n ";
	cin >> myname.City   ;


	cout << " please enter your Country?\n ";
	cin >> myname.Country ;
	  

	cout << " please enter your Month Salary?\n ";
	cin >> myname.MonthlySalary;

	myname .Yearlysalary  = myname .MonthlySalary  * 12;

	cout << " please enter your phone number ? \n";
	cin >> myname .myphony .phoneNumber;

	cout << " please enter your Email ? \n";
	cin >> myname .myphony .Email ;

	cout << " please enter your Street Name ? \n";
	cin >> myname .myphony .Street ;


	cout << "*********************************************\n\n";
	cout << "Name:" << myname .Name  <<endl ;
	cout << "Age: " << myname .Age << " Years " << endl;
	cout << "City : " << myname .City  <<endl ;
	cout << "Country : " << myname .Country  <<endl ;
	cout << "Monthly Salary : " << myname .MonthlySalary  <<endl ;
	cout << "Yearly Salary : " << myname .Yearlysalary  <<endl ;
	myname.myGender = enGender::Male;
	cout << "Gender: " << myname.myGender  <<endl ;
	myname.myisMarried = enisMarried::Single;
	cout << "Married : " << myname.myisMarried << endl ;
	myname.myencolor = encolor::Red;
	cout << "Favorite Color : " << myname.myencolor << endl;
	cout << "Phone Number : " << myname.myphony.phoneNumber  << endl;
	cout << "Email : " << myname.myphony.Email  << endl ;
	cout << "Street : " << myname.myphony.Street << endl;
	cout << "*********************************************\n";



	return 0;

} 



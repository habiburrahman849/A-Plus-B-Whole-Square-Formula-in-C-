#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	//this is {(a+b)^2} formula;
	cout<<"\n\n\t ..............~| Welcome to (a+b)^2 Calculater |~.............."<<endl<<endl;
	double a, b;
	cout<<"\n\n\tPlease Enter the Value of a :  ";
	cin>>a;
	cout<<"\n\n\tPlease Enter the Value of b :  ";
	cin>>b;
	
	cout<<"\n\n\t*****************************************************"<<endl;
	
	double ab= pow(a, 2)+pow(b, 2)+2*a*b;
	cout<<"\n\n\tThe (a+b)^2 are Equal to    :  "<<ab<<endl<<endl;
	cout<<"\n\n\t***********************"<<endl;
	
	
}

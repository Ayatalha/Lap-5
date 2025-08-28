

#include <iostream>
using namespace std;

int main()
{
	double num1, num2;
	int summation, multiplication, subraction;
	double division;
	cout << "Enter two integers: ";
	cin >> num1 >> num2;
	summation = num1 + num2;
	multiplication = num1 * num2;
	subraction = num1 -num2;
	division = num1 / num2;
	cout << "the result of summation: " << summation << endl;
	cout << "the result of multiplication: " << multiplication << endl;
	cout << "the result of subraction: " << subraction << endl;
	if (num2 != 0) {
		cout << "the result of division: " << division << endl;
		
	}
	else {
		cout << "Error" << endl;
	}
	return 0;
}



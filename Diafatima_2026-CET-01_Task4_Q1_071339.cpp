#include<iostream>
using namespace std;
int main()
{
	int age;
	string nationality;
	cout << "Enter your age:";
	cin >> age;
	cout << "Enter your nationality:";
	cin >> nationality;
	if (age >= 18 && (nationality == "Pakistani " || nationality == "pakistani")) {
		cout << "Eligible to Vote";
	} else {
		cout << "Not Eligible to Vote";
	}
	return 0;
}

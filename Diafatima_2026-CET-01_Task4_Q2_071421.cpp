#include<iostream>
using namespace std;
int main()
{
	float temperature;
	cout << "Enter temperature:";
	cin >> temperature;
	if (temperature >35){
		cout <<"It's Hot";
	} else if (temperature < 10) {
		cout << "It's Cold";
	} else {
		cout << "Weather is Normal";
	}
	return 0;
}

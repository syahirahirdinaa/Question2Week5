#include <iostream>
using namespace std;
int main() {

	//variable declaration
	int weight;
	double height, BMI;

	//input user 
	cout << "Enter your weight (kg): ";
	cin >> weight;
	cout << "Enter your height (m): ";
	cin >> height;

	//calculate BMI
	BMI = weight / (height * height);

	cout << "\nYour BMI is " << BMI << endl;

	//determination of BMI
	if (BMI <= 18.5) {
		cout << "Status: Underweight";
	}
	else if (BMI >= 18.5 && BMI <= 24.9) {
		cout << "Status: Normal";
	}
	else if (BMI >= 25 && BMI <= 29.9) {
		cout << "Status: Overweight";
	}
	else
		cout << "Status: Obese";

	return 0;
}
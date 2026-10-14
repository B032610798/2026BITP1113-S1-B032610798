#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int a, b, c;
	double d;

	cout << "Enter A: ";
	cin >> a;
	cout << "Enter B: ";
	cin >> b;
	cout << "Enter C: ";
	cin >> c;

	d = (-b + sqrt(pow(b,2) - 4 * a * c)) / (2 * a);

	cout << "The value of D : " << d << endl;

	return 0;

}
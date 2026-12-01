#include <iostream>
#include <string>

using namespace std;

void divide(float a, float b) {
	if (b == 0.0f) throw (0);
	else cout << (a / b);
}

int main()
{
	// Обробники виннятків
	float num;
	cin >> num;

	try {
		divide(6.7f, num);
	}
	catch (int error) {
		if (error == 0) cout << "divide by zero";
	}

	return 0;
}


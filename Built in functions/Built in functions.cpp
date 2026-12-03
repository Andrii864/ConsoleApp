#include <string>
#include <iostream>
#include <cstring>
#include <cmath>

using namespace std;

int main()
{
	//вбудовані функції
	string str1 = "Hello";
	string str2 = "World";

	str1.append(str2);
	str1.push_back('!');

	cout << str1.length() << endl;

	cout << round(2.5f) << endl;


	return 0;
}

#include <string>
#include <iostream>
#include <windows.h>

using namespace std;

class Person {
private:
	int age;
	string name;
public:
	void info_car(Car &car, Person &person) {
		cout << "Person name: " << person.name << ". Car name: " << car.name << endl;

	}
};

class Car {
private:
	int name;
public: 
	void info_car() {
	    cout << "Person name: " << person.name << ". Car name: " << car.name << endl;

	}
};

int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);


	// функції друзі


	return 0;

}

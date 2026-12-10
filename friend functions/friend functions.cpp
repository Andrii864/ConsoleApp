#include <string>
#include <iostream>
#include <windows.h>

using namespace std;

class Car;
class Person {
private:
	int age;
	string name;
public:
	Person(string name) {
		this->name = name;
	}

	friend void info_car(Car& car, Person& person);
};

class Car {
private:
	string name;
public: 
	Car(string name) {
		this->name = name;
	}

	friend void info_car(Car& car, Person& person);
};

void info_car(Car& car, Person& person) {
	cout << "Person name: " << person.name << 
		". Car name: " << car.name << endl;

}

int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);


	// функції друзі
	Car bmv("BMW");
	Person John("John");
	info_car(bmv, John);


	return 0;

}

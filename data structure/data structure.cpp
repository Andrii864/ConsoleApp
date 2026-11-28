#include <string>
#include <iostream>
#include <windows.h> // Потрібно для SetConsoleOutputCP

using namespace std;

struct Point {
	int x, y;
};

struct Tree {
	string name;
	int ages;
	bool is_alive;
	float height;
	Point place;

	void get_info() {
		cout << name << " Вік: " << ages << " Висота: " << height << endl;

	}

	void seе_info( string new_name, int new_ages, bool new_is_alive, float new_height) {
		name = new_name;
		ages = new_ages;
		is_alive = new_is_alive;
		height = new_height;
	}
};

int main()
{
	// Встановлюємо кодування UTF-8 для консолі Windows
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	// Структури даних
	Tree dub;
	dub.seе_info("Дуб", 50, true, 45.6f);
	//dub.name = "Дуб";
	//dub.ages = 50;
	//dub.is_alive = true;
	//dub.height = 45.6f;
	dub.get_info();
	//dub.place.x = 0;
	//dub.place.y = -1;

	Tree klan;
	klan.seе_info("Клен", 5, true, 4.6f);
	//klan.name = "Клен";
	//klan.ages = 5;
	//klan.is_alive = true;
	//klan.height = 4.6f;
	klan.get_info();

	return 0;
}
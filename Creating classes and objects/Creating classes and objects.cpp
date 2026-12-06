#include <string>
#include <iostream>
#include <windows.h>

using namespace std;

class Build {
private:
	int day;
	string type;

public:
	void set_data(int d, string t) {
		day = d;
		type = t;
	}

	void get_info() {
		cout << "Type: " << type << " Day: " << day << endl;
	}
};

int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	//класи 

	Build museum;
	museum.set_data(2134, "Музей");
	museum.get_info();

	Build hause;
	hause.set_data(230, "Будинок");
	hause.get_info();

	return 0;
}


#include <string>
#include <iostream>
#include <windows.h>

using namespace std;

class Build {
private:
	int day;
	string type;

public:
	Build(int d, string t) {
		set_data(d, t);
	}

	Build() {
	};

	Build(string t) {
		type = t;
	
	};



	void set_data(int day, string type) {
		if (day < 0) this->day = 100;
		else this->day = day;

		this->type = type;
	}

	void get_info() {
		cout << "Type: " << type << " Day: " << day << endl;
	}

	~Build() {
		cout << "End of the object" << endl;
	
	}

};

int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	//класи 

	Build museum(2134, "Музей");
	//museum.set_data(2134, "Музей");
	museum.get_info();

	Build hause("Будинок");
	hause.set_data(230, "Будинок");
	hause.get_info();

	return 0;
}


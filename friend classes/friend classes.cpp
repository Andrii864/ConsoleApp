#include <string>
#include <iostream>

using namespace std;

class Knight {
private:
	int health = 100;
};

class Boss {
public:
	void Damage(Knight& knight) {
		knight.health -= 20;
		cout << "Health of the Knight: " << knight.health << endl;
	}

	void Heal(Knight& knight) {
		knight.health += 10;
		cout << "Health of the Knight: " << knight.health << endl;
	}
};

int main()
{
	// friend classes


	return 0;
}

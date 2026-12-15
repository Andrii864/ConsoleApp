#include <string>
#include <iostream>

using namespace std;

class Boss;

class Knight {
private:
	int health = 100;
public:
	friend class Boss;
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

	void Kill(Knight& knight) {
		knight.health = 0;
		cout << "Health of the Knight: " << knight.health << endl;
	}
};

int main()
{
	// friend classes
	Knight Femto;
	Boss Guts;
	Guts.Damage(Femto);
	Guts.Damage(Femto);
	Guts.Heal(Femto);
	Guts.Damage(Femto);
	Guts.Kill(Femto);

	return 0;
}

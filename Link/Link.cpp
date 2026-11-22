#include <string>
#include <iostream>

using namespace std;

void minimal(int *arr, int len) {
	int min = *arr;
	for (int i = 0; i < len; i++) {
		if (min > *(arr + i))
			min = *(arr + i);
	}
	cout << "Minimal: " << min << endl;
}

int main()
{
	// Посилання
	//int num = 10;
	//int &a = num;

	//a = 15;
	//cout << &num << "-" << num << endl;
	//cout << &a << "-" << a << endl;

	//int val = 12;
	//int* ptrval = &val;

	//cout << &val << "-" << val << endl;
	//cout << ptrval << "-" << *ptrval << endl;

	int nums[] = { 2, 4, -3, 7, 6 };
	minimal(nums, 5);

	return 0;
}

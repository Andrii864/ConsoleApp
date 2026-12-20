#include <string>
#include <iostream>

using namespace std;

class Computer {
private:
    int diagonal;
    string os;
public:
    Computer(int diagonal, string os) {
        this->diagonal = diagonal;
        this->os = os;
    }

    void get_data() {
        cout << "OS: " << os << "Diagonal: " << diagonal << endl;
    }
};



class Laptop : public Computer {
private:
    float weight;
public:
    Laptop(int diagonal, string os, float weight) : Computer(diagonal, os) {
        this->weight = weight;
    }
};

int main()
{
    //Наслідування 

    Laptop mac(16, "Mac", 1.7f);


    return 0;
}

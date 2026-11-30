#include <iostream>
#include <string>

using namespace std;

enum Options {
    open,
    close,
    weiting,
    close
};

struct File {
    float weight;
    string name;
    Options options;
    
};

int main()
{

    File my_file;
    my_file.weight = 60, 7f;
    my_file.name = "text.txt";
    my_file.options = Options::open;
}

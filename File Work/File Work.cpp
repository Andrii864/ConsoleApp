#include <string>
#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    //Робота з файлами 
    /*ofstream file("Text.txt", ios_base::out);
    if (file.is_open()) {
        file << "Some info";
        file.close();
    
    }*/

    ifstream file("Text.txt");
    if (file.is_open()) {
        
        //string temp;
        //file >> temp;

        char temp[100];
        file.getline(temp, 100);

        cout << temp << endl;

        file.close();

    }
    
    return 0;
}
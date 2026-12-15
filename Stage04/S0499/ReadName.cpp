#include <iostream>
#include <string>

using namespace std;


string ReadName()
{
    string name;
    cout << "What's your name please? \n";
    getline(cin,name);
    return name;
}

void PrintName(string name)
{
    cout << "your name is: " << name << endl;
    cout << "We'r so proud you'er here with us\n";
}

int main()
{
    PrintName(ReadName());

    return 0;
}

#include <iostream>
#include <string>

using namespace std;

void DesplayCardInfo()
{
    string Name = "Abbas";
    string Adress = "Libya";
    string PhoneNum = "09300012";

    cout << "My name is " << Name << endl;
    cout << "I live in " << Adress << endl;
    cout << "My Phone nuber is " << PhoneNum << endl;
}
void PrintStars()
{
    cout << "****************" <<endl;
    cout << "****************" <<endl;
    cout << "****************" <<endl;
    cout << "****************" <<endl;
    cout << "****************" <<endl;

}
void PrintH()
{

    cout << "**     **" <<endl;
    cout << "**     **" <<endl;
    cout <<   "*****" <<endl;
    cout << "**     **" <<endl;
    cout << "**     **" <<endl;
}

void MyMessege()
{
    cout << "I love Programing with C++" << endl;
}

void StarLine()
{
    cout << "---------------------------" << endl;
}
int main()
{
    StarLine();
    DesplayCardInfo();
    StarLine();
    PrintStars();
    StarLine();
    PrintH();
    StarLine();
    MyMessege();
    StarLine();

    return 0;
}

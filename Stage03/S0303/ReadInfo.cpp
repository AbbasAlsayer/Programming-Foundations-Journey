#include <iostream>
#include <string>

using namespace std;

struct strInfo{
  string FirstName;
  string LastName;
  int Age;
  string Phone;
};

void ReadInfo(strInfo &Info)
{
    cout << "Please enter Your First Name ?\n";
    cin >> Info.FirstName;

    cout << "Please enter Your Last Name ?\n";
    cin >> Info.LastName;

    cout << "Please enter Your Age ?\n";
    cin >> Info.Age;

    cout << "Please enter Your Phone Number ?\n";
    cin >> Info.Phone;

}

void PrintInfo(strInfo Info)
{
    cout << "*********************\n";

    cout << "First Name: " << Info.FirstName << endl;
    cout << "Last Name: " << Info.LastName << endl;
    cout << "Age: " << Info.Age << endl;
    cout << "Phone Number: " << Info.Phone << endl;

    cout << "*********************\n";

}

int main()
{
    strInfo Person1Info;
    ReadInfo(Person1Info);
    PrintInfo(Person1Info);


    return 0;
}

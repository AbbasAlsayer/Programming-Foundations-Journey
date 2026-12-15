#include <iostream>
#include <string>
using namespace std;

struct stInfo {
    string FirstName;
    string LastName;
};
stInfo ReadInfo()
{
    stInfo Info;
    cout << "What's Your First Name?\n";
    cin >> Info.FirstName;

    cout << "What's Your Last Name?\n";
    cin >> Info.LastName;

    return Info;
}
string GetFullName(stInfo Info)
{
    string FullName;

    FullName = Info.FirstName + " " + Info.LastName;
    return FullName;
}

void PrintFullName(string FullName)
{
    cout << "YOUR FULL NAME IS: " << FullName << endl;
}
int main()
{
    PrintFullName(GetFullName(ReadInfo()));
    return 0;
}

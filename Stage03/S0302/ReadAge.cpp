 #include <iostream>
#include <string>

using namespace std;

int main()
{
int age = 0;
bool haveDriveLicene = false;

cout << "Please enter your age and confirm your state\n";
cin >> age;

cout << "Please enter your age and confirm your state\n";
cin >> haveDriveLicene;

if  (age >= 21 || haveDriveLicene == true)
{
    cout << "You can drive now :-\n";
}
 else
 {
     cout << "You are under age of driving\n";

 }

    return 0;
}

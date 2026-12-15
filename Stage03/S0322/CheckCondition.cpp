 #include <iostream>
#include <string>

using namespace std;

int main()
{
int age = 0;
bool haveDriveLicene = false;

cout << "Please enter your age\n";
cin >> age;

cout << "Do you have A driveLicene ?\n";
cin >> haveDriveLicene;

if  (age >= 21 && haveDriveLicene ==true)
{
    cout << "You can drive now :-\n";
}
 else
 {
     cout << "You are under age of driving\n";

 }

    return 0;
}

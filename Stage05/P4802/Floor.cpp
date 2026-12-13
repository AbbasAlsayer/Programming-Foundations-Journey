#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

int MyFloor(float Number)
{
    if (Number > 0)
        {
            return int(Number);
        }
    else
        {

            return int(Number)-1;
        }
}
float ReadNumber()
{
    float Number;

    cout << "Enter Number?\n";
    cin >> Number;

    return Number;
}
int main()
{
    float Number = ReadNumber();
    cout << "My Floor: " << MyFloor(Number) << endl;
    cout << "Cpp Floor: " << floor(Number) << endl;
}
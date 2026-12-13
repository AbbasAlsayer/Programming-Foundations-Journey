#include <iostream>
#include <cstdlib>

using namespace std;

int MyABS(float Number)
{
    if (Number > 0)
        {
            return Number;
        }

        return Number * -1;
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
    cout << "My ABS: " << MyABS(Number) << endl;
    cout << "Cpp ABS: " << abs(Number) << endl;
}
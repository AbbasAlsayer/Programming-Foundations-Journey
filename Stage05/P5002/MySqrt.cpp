#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

int MySqrt(float Number)
{
    return pow(Number, 0.5);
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
    cout << "My SQRT: " << MySqrt(Number) << endl;
    cout << "Cpp SQRT: " << sqrt(Number) << endl;
}
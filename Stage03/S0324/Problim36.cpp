#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main()
{

int num1, num2;
int Reslut;
string OpMark;

cout << "Enter number1\n";
cin >> num1;

cout << "Enter number2\n";
cin >> num2;

cout << "Chose the Opration Mark\n";
cin >> OpMark;

switch(OpMark):
{

case(OpMark == "+"):
    {
   Reslut = num1 + num2;
   cout << Reslut << endl;
   break;
}

case(OpMark == "-"):
    {
   Reslut = num1 - num2;
   cout << Reslut << endl;
   break;
}
case(OpMark == "*"):
    {
   Reslut = num1 * num2;
   cout << Reslut << endl;
   break;
}
case(OpMark == "/"):
    {
    if(num2 !=0)
    {
    float Reslut = (float)num1 / num2;
    cout << Reslut << endl;
    break;
    }
}
default:
    cout << "Invalid Number Or Invalid Opration Mark\n";
}

return 0;
}

#include <iostream>
#include <string>
using namespace std;

void ReadNumbers(int &num1, int &num2, int &num3)
{
    cout << "Please Enter Number 1?\n";
    cin >> num1;

    cout << "Please Enter Number 2?\n";
    cin >> num2;

    cout << "Please Enter Number 3?\n";
    cin >> num3;
}
int SumOfNumbers(int num1, int num2, int num3)
{
    return num1 + num2 + num3;
}
void PrintResult(int Total)
{
    cout << "\n THE TOTAL SUM OF NUMBERS IS: " << Total << endl;
}
int main()
{
    int num1, num2, num3;
    ReadNumbers(num1, num2, num3);
    PrintResult(SumOfNumbers(num1, num2, num3));

    return 0;
}

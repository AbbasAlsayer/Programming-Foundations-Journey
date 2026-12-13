#include <iostream>
#include <cstdlib>

using namespace std;

void FillArray(int arr[100], int& arrLength)
{
    arrLength = 6;

    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 30;
    arr[4] = 20;
    arr[5] = 10;
}
void PrintArray(int Arr[100], int arrlength)
{
    cout << "\n";
    for (int i = 0; i < arrlength; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << endl;
}
bool IsPalindromeArray(int arr[100], int Length)
{
    for (int i = 0; i < Length; i++)
    {
        if (arr[i] != arr[Length - i - 1])
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int arr[100];
    int Length = 0;

    FillArray(arr, Length);

    cout << "\nArray Elements:\n";
    PrintArray(arr, Length);

    if (IsPalindromeArray(arr, Length))
        {
            cout << "The Array is Palindrome\n";
        }
    else 
        {
            cout << "The Array is not Palindrome\n";
        }

    return 0;
}

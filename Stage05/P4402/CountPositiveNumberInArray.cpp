#include <iostream>
#include <cstdlib>

using namespace std;

int ReadRandomNumber(int From, int To)
{
    int RandomNum;

    RandomNum = rand() % (To - From + 1 ) + From;
    
    return RandomNum;
}
void FillArrayWithRandomNumbers(int arr[100], int& Length)
{
    cout << "enter array Length:\n";
    cin >> Length;

    for (int i = 0; i < Length; i++)
    {
        arr[i] = ReadRandomNumber(-100, 100);
    }
}
void PrintArray(int arr[100], int Length)
{
    cout << "\n";

    for (int i = 0; i < Length; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\n";
}
int CountPositiveNumberInArray(int arr[100], int Length)
{
    int Counter = 0;

    for (int i = 0; i < Length; i++)
    {
        if (arr[i] >= 0)
        {
           Counter++; 
        }
    }
    return Counter;
}
int main()
{
    srand((unsigned)time(NULL));
    
    int arr[100];
    int Length = 0;

    FillArrayWithRandomNumbers(arr, Length);

    cout << "\nArray 1 Elements:\n";
    PrintArray(arr, Length);

    cout << "\nOdd Array Elements:\n";
    //PrintArray(arr, Length);

    cout << CountPositiveNumberInArray(arr, Length);




    return 0;
}
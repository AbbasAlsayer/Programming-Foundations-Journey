#include <iostream>
#include <cstdlib>

using namespace std;

void FillArray(int arr[100], int& arrLength)
{
    arrLength = 11;

    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 10;
    arr[3] = 30;
    arr[4] = 40;
    arr[5] = 30;
    arr[6] = 50;
    arr[7] = 20;
    arr[8] = 40;
    arr[9] = 10;
    arr[10] = 30;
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
short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
        {
            return i;
        }
    }

    return -1;
}
bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}
void AddArrayElement(int Number, int arr[100], int& arrLength)
{
        arrLength++;
        arr[arrLength - 1] = Number; 
}
void CopyDestinationNumbersToArray(int arrSource[100], int arrDistination[100], int arrLength, int& DistinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (!IsNumberInArray(arrSource[i], arrDistination, DistinationLength))
            {
                AddArrayElement(arrSource[i], arrDistination, DistinationLength);
            }
    }
}
int main()
{
    int arrSource[100], arrDistination[100];
    int arrLength = 0;
    int DistinationLength = 0;

    FillArray(arrSource, arrLength);

    cout << "\nArray 1 Elements:\n";
    PrintArray(arrSource, arrLength);

    CopyDestinationNumbersToArray(&arrSource[0], &arrDistination[0], arrLength, DistinationLength);


    cout << "\nArray 2 Elements:\n";
    PrintArray(arrDistination, DistinationLength);

    return 0;
}
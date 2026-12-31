#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

int RandomNumber(int From, int To)
{
    int RandomNum = rand()% (To - From + 1 ) + From;

    return RandomNum;
}
void FillMatrixArray(int Arr[3][3], short Rows, short Coloums)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Coloums; j++)
        {
            Arr[i][j] = RandomNumber(1, 100);
        }
    }
}
void PrintMatrixArray(int Arr[3][3], short Rows, short Coloums)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Coloums; j++)
        {
            cout << setw(3) << Arr[i][j] << " ";
        }
        cout << '\n';
    }
}
int SumColoums(int Arr[3][3], short Rows, short ColoumsNum)
{
    int Sum = 0;

    for (short i = 0; i < Rows; i++)
    {
        Sum += Arr[i][ColoumsNum];
    }
    return Sum;
}
void SumMatixColoumsInArry(int Arr[3][3], int ArrSum[3], short Rows, short Coloums)
{
        for (int j = 0; j < Coloums; j++)
        {
            ArrSum[j] = (SumColoums(Arr, Rows, j));
        }
}
void PrintColumnsSumArray(int ArrSum[3], short Columns)
{
    for (short i = 0; i < Columns; i++)
    {
        cout << "Columns " << i + 1 << " Sum = " << ArrSum[i] << endl;
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Arr[3][3];
    FillMatrixArray(Arr, 3, 3);

    cout << "\nThe following is a 3x3 random matrix:\n";
    PrintMatrixArray(Arr, 3, 3);

    int ArrSum[3];
    SumMatixColoumsInArry(Arr, ArrSum, 3, 3);

    PrintColumnsSumArray(ArrSum,3);

    return 0;
}
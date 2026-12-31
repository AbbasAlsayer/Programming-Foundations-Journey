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
int SumRows(int Arr[3][3], short RowNumber, short Coloums)
{
    int Sum = 0;

    for (short j = 0; j < Coloums; j++)
    {
        Sum += Arr[RowNumber][j];
    }
    return Sum;
}

void SumMatixRowsInArry(int Arr[3][3], short ArrSum[3], short Rows, short Coloums)
{
    for (short i = 0; i < Rows; i++)
    {
        ArrSum[i] = (SumRows(Arr, i, Coloums));
    }
}
void PrintRowsSumArray(short ArrSum[3], short Coloums)
{
    for (short i = 0; i < Coloums; i++)
    {
        cout << "Row " << i + 1 << " Sum = " << ArrSum[i] << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[3][3];
    FillMatrixArray(Arr, 3, 3);

    cout << "\nThe following is a 3x3 random matrix:\n";
    PrintMatrixArray(Arr, 3, 3);

    short ArrSum[3];
    SumMatixRowsInArry(Arr, ArrSum, 3, 3);

    PrintRowsSumArray(ArrSum,3);

    return 0;
}
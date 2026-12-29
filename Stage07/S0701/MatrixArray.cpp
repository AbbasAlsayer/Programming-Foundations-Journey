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
void FillMatrixArray(int Arr[3][3], int Rows, int Coloums)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Coloums; j++)
        {
            Arr[i][j] = RandomNumber(1, 100);
        }
    }
}
void PrintMatrixArray(int Arr[3][3], int Rows, int Columns)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Columns; j++)
        {
            cout << setw(3) << Arr[i][j] << " ";
        }
        cout << '\n';
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Arr[3][3];

    FillMatrixArray(Arr, 3, 3);
    cout << "\n The following is a 3x3 random matrix:\n";
    PrintMatrixArray(Arr, 3, 3);

    return 0;
}
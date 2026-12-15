#include <iostream>
#include <string>
using namespace std;

enum enPassFail {Pass = 1, Fail = 2};

int ReadMark()
{
    int Mark;
    cout << "Please Enter the Mark? \n";
    cin >> Mark;
    return Mark;
}
enPassFail CheckMark(int Mark)
{
    if(Mark >= 50)
        return enPassFail::Pass;
    else
        return enPassFail::Fail;
}
void PrintResult(int Mark)
{
    if(CheckMark(Mark) == enPassFail::Pass)
       cout << "\n YOU PASSED" << endl;
    else
        cout << "\n YOU FAILED!" << endl;
}
int main()
{
    PrintResult(ReadMark());

    return 0;
}

#include <iostream>
#include <string>

using namespace std;

enum enNumType {Odd = 1, Even  = 2};

int ReadNum()
{
    int num;
    cout << "Enter A number\n";
    cin >> num;
    return num;
}

enNumType ChickNumType(int num)
{
    int reslt = num % 2;
    if(reslt == 0){
       return enNumType::Even;
    }
    else{
        return enNumType::Odd;
    }
}

void PrintNumType(enNumType NumberType)
{
    if(NumberType == enNumType::Even)
    {
        cout << "The Number is EVEN\n";
    }
    else{
        cout << "The Number is ODD\n";
    }
}

int main()
{
    PrintNumType(ChickNumType(ReadNum()));

    return 0;
}


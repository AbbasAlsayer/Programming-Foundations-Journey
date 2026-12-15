#include <iostream>
#include <string>

using namespace std;

int main()
{
    int Day;

    cout << "Please enter the number of Day\n";
    cin >> Day;

    switch(Day)

    {
    case 1:
        cout << "Today is SAR\n";
        break;

    case 2:
        cout << "Today is SUN\n";
        break;

    case 3:
        cout << "Today is MON\n";
        break;

    case 4:
        cout << "Today is THU\n";
        break;

    case 5:
        cout <<"Today is WEN\n";
        break;

    default:
        cout << "Not A week day\n";
    }


    return 0;
}

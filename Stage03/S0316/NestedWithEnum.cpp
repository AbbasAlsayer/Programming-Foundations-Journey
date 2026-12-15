#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enWeekDay {Sun = 1, Mon = 2, Tue = 3, Wed = 4, Thu = 5, Fri = 6, Sat = 7};

void ShowWeekDayMenue()
{
    cout << "******************\n";
    cout << " Days Of the Week\n";
    cout << "******************\n";
    cout << "1: Sunday\n";
    cout << "2: Monday\n";
    cout << "3: Tuesday\n";
    cout << "4: Wednesday\n";
    cout << "5: Thursday\n";
    cout << "6: Friday\n";
    cout << "7: Saturday\n";
    cout << "******************" << endl;
}

enWeekDay ReadWeekDay()
{
    int Wd;
    cin >> Wd;
    return (enWeekDay)Wd;
}
string GetWeekDayName(enWeekDay WeekDay)
{
    switch (WeekDay)
    {
        case enWeekDay::Sun:
        return "Sunday";

        case enWeekDay::Mon:
        return "Monday";


        case enWeekDay::Tue:
        return "Tuesday";


        case enWeekDay::Wed:
        return "Wednesday";


        case enWeekDay::Thu:
        return "Thursday";


        case enWeekDay::Fri:
        return "Friday";


        case enWeekDay::Sat:
        return "Saturday";


        default:
            return "Not day of the Week\n";

        }
    }

int main()
    {
        ShowWeekDayMenue();

        cout << "Today is: " << GetWeekDayName(ReadWeekDay()) << endl;

        return 0;
    }


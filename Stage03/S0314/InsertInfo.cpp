#include <iostream>
#include <string>

using namespace std;

struct strHumanInf {
 string Name;
 string Age;
 string City;
 bool Gender;
 string MartState;
 float MonthSalry;
 float YearlySalry;
};

void InsertInfo(strHumanInf &Info)
{
    cout << "Please enter Your Name?\n";
    cin >> Info.Name;

    cout << "Please enter Your Age?\n";
    cin >> Info.Age;

    cout << "What's Is Your Gender? \n";
    cin >> Info.Gender;

    cout << "Are you Mardge?\n";
    cin >> Info.MartState;

    cout << "Where Are You From?\n";
    cin >> Info.City;

    cout << "How Much Your Month Salry ?\n";
    cin >> Info.MonthSalry;

    cout << "How Much Do You Git Per A Year?\n";
    cin >> Info.YearlySalry;
}

void PrintOut(strHumanInf Info)
{
    cout << "--------" << endl;

    cout << "Name :" << Info.Name << endl;
    cout << "Age :" << Info.Age << endl;
    cout << "Gender :" << Info.Gender << endl;
    cout << "MartState :" << Info.MartState << endl;
    cout << "City :" << Info.City << endl;
    cout << "MonthSalry :" << Info.MonthSalry << endl;
    cout << "YearlySalry :" << Info.YearlySalry << endl;
}

int main()
{
    strHumanInf Humanbeen1;
    InsertInfo(Humanbeen1);
    PrintOut(Humanbeen1);

}

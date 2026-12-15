#include <iostream>
#include <string>

 using namespace std;

 struct strInfo{

string FirstName;
string LastName;
int Age;
string Phone;
};

 void ReadInfo(strInfo &Info)
 {
  cout << "Please enter your FirstName?\n";
  cin >> Info.FirstName;

  cout << "Please enter your LastName?\n";
  cin >> Info.LastName;

  cout << "Please enter your Age?\n";
  cin >> Info.Age;

  cout << "Please enter your Phone?\n";
  cin >> Info.Phone;

}

 void PrintInfo(strInfo Info)
 {
    cout << "\n*************************************\n";

    cout << "FirstName: " << Info.FirstName << endl;
    cout << "LastName: " <<Info.LastName << endl;
    cout << "Age: " << Info.Age << endl;
    cout << "Phone: " << Info.Phone << endl;

    cout << "\n*************************************\n";
}

 void ReadPeopleInfo(strInfo People[2])
 {
 ReadInfo(People[0]);
 ReadInfo(People[1]);

}
 void PrinPeopleInfo(strInfo People[2])
 {
  PrintInfo(People[0]);
  PrintInfo(People[1]);

}


 int main()
 {

    strInfo People[2];


    ReadPeopleInfo(People);
    PrinPeopleInfo(People);


    return 0;
 }

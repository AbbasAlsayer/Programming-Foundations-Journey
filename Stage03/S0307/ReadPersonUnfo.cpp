#include <iostream>
#include <string>
using namespace std;

struct strInfo{

string FirstName;
string LastName;
int Age;
string Phone;
};


int main()
{

strInfo Person1[2];

Person1[0].FirstName = "Abbas";
Person1[0].LastName = "Alsayer";
Person1[0].Age = 32;
Person1[0].Phone = "093215420";


Person1[1].FirstName = "Ali";
Person1[1].LastName = "Zakaria";
Person1[1].Age = 27;
Person1[1].Phone = "095213542";


cout << Person1[1].FirstName;


    return 0;
}


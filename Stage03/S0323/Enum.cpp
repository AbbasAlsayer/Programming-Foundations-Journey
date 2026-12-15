#include <iostream>
#include <string>
using namespace std;



enum enCountryList{Sudan=1, Egypt=2, Libya=3, Chad=4};

int main(){

cout << "****************************************\n";
cout << "Please Enter The Number Of Your Country?\n";
cout << "(1) Sudan\n";
cout << "(2) Egypt\n";
cout << "(3) Libya\n";
cout << "(4) Chad\n";
cout << "****************************************\n";
cout << "Your Choice? ";

int c;
enCountryList Country;

cin >> c;
Country = (enCountryList)c;

if(Country == enCountryList::Sudan){
    cout << "You are from Sudan\n";
}
else if(Country == enCountryList::Egypt){
    cout << "You are from Egypt\n";
}
else if(Country == enCountryList::Libya){
    cout << "You are from Libya\n";
}
else if(Country == enCountryList::Chad){
    cout << "You are from Chad\n";
}
else {
    cout << "You'er not going to tell us something about you\n";
}



return 0;
}

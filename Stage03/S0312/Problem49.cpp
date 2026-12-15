#include <iostream>
#include <string>

using namespace std;

int main(){

int PIN =1234;

cout << "Please enter Your PIN code\n";
cin >> PIN;

if (PIN == 1234){

    cout << "Login sucssed" << endl;
}
else {
cout << "Incorect PIN Code\n";
}

return 0;
}

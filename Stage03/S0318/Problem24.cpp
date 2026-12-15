#include <iostream>
#include <string>

using namespace std;

int main()
{

    int Age;

    cout << "Please enter your age\n";
    cin >> Age;

    if (Age > 18 && Age < 48){

        cout << "valid Age\n";
    }

    else{
        cout << "invalid Age\n";
    }


    return 0;
}

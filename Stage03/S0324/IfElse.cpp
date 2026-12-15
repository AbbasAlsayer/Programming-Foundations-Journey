 #include <iostream>
#include <string>

using namespace std;

int main()

{
    int Mark1, Mark2, Mark3;
    float Avg;

    cout << "Please enter your Mark1\n";
    cin >> Mark1;

    cout << "Please enter your Mark2\n";
    cin >> Mark2;

    cout << "Please enter your Mark3\n";
    cin >> Mark3;


    Avg = (Mark1 + Mark2 + Mark3)/3;

    if (Avg >= 50){

        cout << "Your Averdge is: " << Avg << endl;
        cout << "You're Make it\n";
    }

    else{

        cout << "We'er sorry do did not make\' try agin\n";
    }

    return 0;
}

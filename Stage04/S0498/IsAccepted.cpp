#include <iostream>
#include <string>
using namespace std;

struct stInfo{
    int age;
    bool HasDriveLicense;
    bool HasRecommendation;
};
stInfo ReadInfo(){

    stInfo Info;
    cout << "Please Enter Your Age?" << endl;
    cin >> Info.age;

    cout << "Do You Have Drive License?" << endl;
    cin >> Info.HasDriveLicense;

    cout << "Do You Have A Recommendation?" << endl;
    cin >> Info.HasRecommendation;

    return Info;
}
bool IsAccepted(stInfo Info)
{
    if(Info.HasRecommendation)
    {
        return true;
    }
    else
    {
        return(Info.age >= 21 && Info.HasDriveLicense);
    }
};
void PrintResult(stInfo Info){
    if(IsAccepted(Info)){
        cout << "\n Hired" << endl;
    }
    else{
        cout << "\n Rejected" << endl;
    }
}
int main()
{
    PrintResult(ReadInfo());

    return 0;
}

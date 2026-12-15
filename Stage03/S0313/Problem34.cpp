#include <iostream>
#include <string>

using namespace std;

int main()
{
    float TotalSales;
    float PerSale;

    cout << "Please enter Your TotalSales Amount\n";
    cin >> TotalSales;



    if(TotalSales >= 1000){
        PerSale = TotalSales*0.1;
        cout << "Your make it, You win: " << PerSale << endl;
    }
    else if(TotalSales >=500){
        PerSale = TotalSales*0.07;
        cout << "Your make it, You win: " << PerSale << endl;
    }
    else if(TotalSales >= 300){
        PerSale = TotalSales*0.05;
        cout << "Your make it, You win: " << PerSale << endl;
    }
    else if(TotalSales >= 100){
        PerSale = TotalSales*0.03;
        cout << "Your make it, You win: " << PerSale << endl;
    }
    else{
        cout << "Sorry You did not make it\n";
    }

    return 0;
}

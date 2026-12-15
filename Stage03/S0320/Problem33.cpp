#include <iostream>
#include <string>

using namespace std;



int main()
{
   float Grade;

   cout << "Enter Your Grade\n";
   cin >> Grade;

   if(Grade >= 90 && Grade <= 100){
     cout << "A\n";
   }
   else if (Grade >= 80 && Grade <= 89){
        cout << "N\n";
    }

   else if (Grade >= 70 && Grade <= 79){
        cout << "C\n";
    }
   else if (Grade >= 60 && Grade <= 69){
        cout << "D\n";
    }
   else if (Grade >= 50 && Grade <= 59){
        cout << "E\n";
    }
   else{
        cout << "F\n";
    }






return 0;
}

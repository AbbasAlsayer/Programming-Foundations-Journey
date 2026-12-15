#include <iostream>
#include <string>
using namespace std;

int main()
 {
    int currentNumber;
    int maxNumber = 0; // ÕäÏæŞ äÍİÙ İíå ÇáÃßÈÑ

    cout << "Please enter 5 numbers:\n";

    // ÍáŞÉ ÊÊßÑÑ 5 ãÑÇÊ áÅÏÎÇá ÇáÃÑŞÇã æÇÍÏğÇ Êáæ ÇáÂÎÑ
    for (int i = 1; i <= 5; i++) {
        cout << "Enter number " << i << ": ";
        cin >> currentNumber;

        // ÅĞÇ ßÇä ÇáÑŞã ÇáãÏÎá ÃßÈÑ ãä ÇáãÎÒä İí maxNumber¡ äÍÏËå
        if (currentNumber > maxNumber) {
            maxNumber = currentNumber;
        }
    }

    // ØÈÇÚÉ ÇáäÊíÌÉ ÇáäåÇÆíÉ ÈÚÏ ÇäÊåÇÁ ÇáÍáŞÉ
    cout << "\n--------------------\n";
    cout << "The Maximum Number is: " << maxNumber << endl;

    return 0;
}

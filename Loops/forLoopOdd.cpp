#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int  oddSum = 0;

    //print odd numbers
    for(int i = 1; i <= n; i++) {
        if(i%2 != 0) {
            oddSum += i;//Adding Odd numbers

        }

    }

    cout << oddSum << endl;



    return 0;

}
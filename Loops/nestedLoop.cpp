#include <iostream>
using namespace std;

int main() {
    int n = 10;

    for(int i = 1; i <= n; i++) {  //controls how many lines should be there (outer Loop)
        int m = 5;
        for(int j = 1; j <= m; j++) { //controls the number of stars ineach line (inner Loop)
            cout << "*";
        }
        cout << endl;
    }


    return 0;
}
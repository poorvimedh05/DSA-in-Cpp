#include <iostream>;
using namespace std;

int main() {
    char ch;
    cout << "Enter char";
    cin >> ch;

    if(ch >= 65 && ch <= 90) { //Implicit type conversion
        cout << "Uppercase\n";
    } else {
        cout << "lowercse\n";
        
    }


    return 0;
}


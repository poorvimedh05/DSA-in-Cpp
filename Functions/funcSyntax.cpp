// #include <iostream>
// using namespace std;

//function definition
// void printHello() {
//     cout << "hello\n";
// } 

// int main() {
//     //function call/invoke
//     printHello();
//     return 0;
// }

// function returning an integer value
// #include <iostream>
// using namespace std;

// int printHello() {
//     cout << "hello\n";
//     return 3;
// }

// int main() {
//     cout <<  printHello() << endl;
//     return 0;
// }

// TAKING PARAMETER FUNCTION

#include <iostream>
using namespace std;

// Sum of 2 numbers function
int sum(int a, int b) {
    int s = a + b;
    return s;
}

// min of 2 numbers
int minOfTwo(int a, int b) {//parameters (copy of the arguments)
    if(a < b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    cout << sum(10, 5) << endl;
    cout << minOfTwo(5, 3) << endl;//arguments

    return 0;
}
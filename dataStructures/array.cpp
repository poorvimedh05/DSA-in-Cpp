// #include<iostream>
// using namespace std;

// int main() {
//     // int marks[5] = {99, 100, 54, 36, 88};
//     int size = 5;
//     // changing value 
//     marks[0] = 101;

//     // size of array
//     // cout << sizeof(marks) / sizeof(int) << endl; 

//     // Loops on arrays
    // for(int i=0; i<size; i++) {
    //     cout << marks[i] << endl; //This is a more efficient and faster way
    // }
    

//     return 0;
// }

#include<iostream>
using namespace std;
 int main() {

    int size = 5;
    int marks[size];

    for(int i=0; i<size; i++) {
        cin >> marks[i];
    }

    for(int i=0; i<size; i++) {
        cout << marks[i] << endl; 
    }
    


    return 0;
 }

#include <iostream>
using namespace std;

int main() {
    int n = 4;

    // for(int i = 0; i<n; i++) { //outer loop
    //     for(int j = 0; j<n; j++) { ///inner loop
    //         cout << "*" << " ";
    //     }

    //For printing characters
   for(int i = 0; i < n; i++) {
    char ch = 'A';     // Reset to A every row

    for(int j = 0; j < n; j++) {
        cout << ch << " ";
        ch = ch + 1;
    }
    cout << endl;
}

   // For printing character patterns consecutively
    // char alpha = 'A';
    // for(int i=0; i<n;i++) {
    //     for(int j=0; j<n; j++) {
    //         cout << alpha << " "; 
    //         alpha = alpha + 1; //65 + 1 => 66
    //     }
    
    
    // Printing consecutive numbers
    // int num = 1 ;// defining it before outer loop so that the no doesn' get resset in every line 
    // for(int i=0; i<n; i++) {
    //     for(int j = 0; j<n; j++) {
    //         cout << num << " ";
    //         num++;
    //     }



        // cout << endl;
        return 0;
    }

    // cout << "after pattern: " << num << endl; //17
    // return 0;

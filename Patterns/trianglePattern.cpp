// #include <iostream>
// using namespace std;

// int main() {
//pattern for stars
//     int n = 4;
//     for(int i=0; i<n; i++) {
//         for(int j=0; j<i+1; j++) {//i+1
//             cout << "*"; 
//         }
//         cout << endl;
//     }

//For printing numbers
        // int n = 4;
        // for(int i=0; i<n; i++) {
        //     for(int j=0; j<i+1; j++) {
        //         cout << (i+1);
        //     }
        //     cout << endl;
        // }

    //For printing character patterns

    // int n = 4;

    // for(int i = 0; i < n; i++) {
    //     char ch = 'A' + i;   // A, B, C, D

    //     for(int j = 0; j < i + 1; j++) {
    //         cout << ch;
    //     }

    //     cout << endl;
    // }

    //For printing consecutive numbers pattern
    // int n = 4;
    // for(int i=0;i<n;i++) {
    //     for(int j=1;j<i+1;j++) {
    //         cout << j;
    //     }
    //     cout << endl;
    // }


    //Printing number in reverse order
    // int n = 4;
    // for(int i=0;i<n;i++) {
    //     for(int j=i+1;j>0;j--) {
    //         cout << j;
    //     }
    //     cout << endl;

    // }

    //Floyd's Triangle Pattern
    // int n = 4;
    // int num = 1;
    // for(int i=0;i<n;i++) {
    //     for(int j=0;j<i+1;j++){
    //         cout << num << " ";
    //         num++;
    //     }
    //     cout << endl;
    // }

    // int n = 4;
    // char ch = 'A';
    // for(int i=0;i<n;i++) {
    //     for(int j=0; j<i+1; j++){
    //         cout << ch << " ";
    //         ch = ch+1;
    //     }
    //     cout << endl;
    // }

//   #include <iostream>
// using namespace std;

// int main() {
    // int n = 4;

    // for(int i = 0; i < n; i++) {
    //     for(int j = i + 1; j > 0; j--) {
    //         cout << char('A' + j - 1);
    //     }
    //     cout << endl;
    // }

    //  int n = 4;
    // for(int i=0;i<n;i++) {//for printing spaces
    //     for(int j=0;j<i;j++) {
    //         cout << " ";
    //     }
    //     for (int j=0;j<n-i;j++) {//for printing no.s
    //         cout << (i+1);
    //     }
    //     cout << endl;
    // }

    //PYRAMID PATTERN

//   #include <iostream>
// using namespace std;

// int main() {
//     int n = 4;

    // for(int i = 0; i < n; i++) {
    //     // Spaces
    //     for(int j = 0; j < n - i - 1; j++) {
    //         cout << " ";
    //     }

    //     // Increasing numbers
    //     for(int j = 1; j <= i + 1; j++) {
    //         cout << j;
    //     }

    //     // Decreasing numbers
    //     for(int j = i; j > 0; j--) {
    //         cout << j;
    //     }

    //     cout << endl;
    // }



//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n = 4;

//     // Upper half
//     for(int i = 1; i <= n; i++) {

//         // Left stars
//         for(int j = 1; j <= i; j++) {
//             cout << "*";
//         }

//         // Middle spaces
//         for(int j = 1; j <= 2*(n-i); j++) {
//             cout << " ";
//         }

//         // Right stars
//         for(int j = 1; j <= i; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }

//     // Lower half
//     for(int i = n; i >= 1; i--) {

//         // Left stars
//         for(int j = 1; j <= i; j++) {
//             cout << "*";
//         }

//         // Middle spaces
//         for(int j = 1; j <= 2*(n-i); j++) {
//             cout << " ";
//         }

//         // Right stars
//         for(int j = 1; j <= i; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }

//     return 0;
// }
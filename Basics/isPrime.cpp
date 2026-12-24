#include <iostream>
using namespace std;

int main() {
    int n = 9;
    bool isPrime = true;
    
    for(int i = 2; i*i <= n; i++) {  //(i*i <= n) is an optimization technique where i*i becomes i^2 which is i
        if(n%i == 0) { //checking if the number is a non-prime number
            isPrime = false;
            break;
        }

    }

    if(isPrime == true) {
        cout << "prime number\n";
    } else {
        cout << "non-prime number\n";
    }
    return 0;
}
#include <iostream> //preprocessor directive
using namespace std;

int main() {
  char ch;
  cout << "Enter character : ";
  cin >> ch;

  if(ch >= 'a' && ch <= 'z') { //Uppercse Lowercase problem
    cout << "lowercase\n";
  } else {
    cout << "uppercase\n";
  }
  

  return 0;


 

}


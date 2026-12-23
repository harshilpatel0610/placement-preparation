#include <iostream>
using namespace std;

void checkEvenOrOdd(int n){
  if(n%2==0){
    cout << "Its even" << endl;
  }
  else {
    cout << "its Odd" << endl;
      }
}
int main(){
  int num;

  cout << "Enter a number : ";
  cin >> num;

  checkEvenOrOdd(num);
  return 0;
}

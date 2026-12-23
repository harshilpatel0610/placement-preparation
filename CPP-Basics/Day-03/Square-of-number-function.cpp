#include <iostream>
using namespace std;

void square(int n){
    cout << "Square of this number is : " << n*n << endl;
}

int main (){
    int num;
    cout << "Enter a number : ";
    cin >> num;

    square(num);
    
    return 0;
}

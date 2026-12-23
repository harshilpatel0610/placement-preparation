#include <iostream>
using namespace std;

void sum(int a,int b){
    cout << "Sum = " << a+b << endl;
}

void subtract(int a,int b){
    cout << "Differnce = " << a-b << endl;
}

void multiply(int a,int b){
    cout << "product = " << a*b << endl;
}

void divide(float a,float b){
    cout << "Division = " << a/b << endl;
}

int main (){
    int x,y;
    
    cout << "Enter number x : ";
    cin >> x;

    cout << "Enter number y : ";
    cin >> y;

     cout << " " << endl; //space
    
    sum(x,y);
    subtract(x,y);
    multiply(x,y);
    divide(x,y);
    
    return 0;
}

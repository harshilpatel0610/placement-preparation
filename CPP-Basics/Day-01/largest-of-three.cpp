#include<iostream>
using namespace std;

int main(){
    int a,b,c;

    cout << "Enter 1st Number: ";
    cin >> a;

    cout << "Enter 2nd Number: ";
    cin >> b;

    cout << "Enter 3rd Number: ";
    cin >> c;
    
    if(a>b && b>c){
        cout << "a is the largest";
    }

    else if(b>a && a>c){
        cout << "b is the largest";
    }
        
    else{
        cout << "c is the largest";
    }

    return 0;
}

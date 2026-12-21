#include<iostream>
using namespace std;

int main(){
    int Marks;

    cout << "Enter Your Marks: ";
    cin >> Marks;

    if(Marks>=40){
        cout << "Pass";
    }
  
    else {
        cout << "Fail";
    }

    return 0;
}

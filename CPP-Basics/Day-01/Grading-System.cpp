#include<iostream>
using namespace std;

int main(){
    int Marks;

    cout << "Enter Marks: ";
    cin >> Marks;

    
    
    if(Marks>=90){
        cout << "A Grade";
    }

    else if(Marks >= 80){
        cout << "B Grade";
    }
        
    else if(Marks >= 70){
        cout << "C Grade";
    }

    else if(Marks >= 60){
        cout << "D Grade";
    }

    else if(Marks >= 50){
        cout << "E Grade";
    }

    else{
        cout << "Fail";
    }

    return 0;
}

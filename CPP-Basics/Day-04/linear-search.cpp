#include <iostream>
using namespace std;

int main (){
    int arr[5] = {6,3,8,1,9};
    int key = 8;

    cout << "Array elements : ";
    for (int i=0; i<5; i++){
        cout << arr[i] << " " ;
    }

    for (int i=0; i<5; i++){
        if(arr[i]==key){
            cout <<endl<< "Elemet found at index : " << i;
        }
    }
    return 0;
}

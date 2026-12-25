#include <iostream>
using namespace std;

int main (){
    int arr[5] = {6,3,8,1,9};
    int largest=arr[0];
    int smallest = arr[0];

    cout << "Array elements : ";
    for (int i=0; i<5; i++){
        cout << arr[i] << " " ;
    }
    
    for (int i=0; i<5; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    cout << endl << "Largest : " << largest;

     for (int i=0; i<5; i++){
        if(arr[i]<smallest){
            smallest = arr[i];
        }
    }
    cout << endl << "Smallest : " << smallest;

    return 0;
}

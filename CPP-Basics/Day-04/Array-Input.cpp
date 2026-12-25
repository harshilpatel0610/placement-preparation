#include <iostream>
using namespace std;

int main (){
    int arr[10];
    
    cout << "Enter Array Elements : " ;
    for (int i=0; i<10; i++){
        
        cin >> arr[i];
    }

    cout << "Array Elements are : " << endl ;
    
    for (int i=0; i<10; i++){
        cout << arr[i] << " ";
    }

    
    return 0;
}

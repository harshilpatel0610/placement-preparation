#include <iostream>
using namespace std;

int main (){
    int arr[5] = {2,4,5,6,7};
    int sum=0;
    
    for (int i=0; i<5; i++){
        cout << arr[i] << " " ;
    }
    
    for (int i=0; i<5; i++){
        sum = sum + arr[i];
    }
    cout << endl << "Sum of array elements is : " << sum;

    return 0;
}

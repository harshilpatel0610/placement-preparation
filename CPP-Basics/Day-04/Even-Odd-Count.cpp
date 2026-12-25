#include <iostream>
using namespace std;

int main (){
    int arr[5] = {6,3,8,1,9};
    int EvenCount=0;
    int OddCount =0;

    cout << "Array elements : ";
    for (int i=0; i<5; i++){
        cout << arr[i] << " " ;
    }

    for(int i = 0; i<5; i++){
        if(arr[i]%2==0){
            EvenCount ++;
        }
        else{
            OddCount++;
        }
    }

    cout << endl<< "Count of Even Numbers : "<< EvenCount;
    cout << endl<< "Count of Odd Numbers : "<< OddCount;
    

    return 0;
}

#include <iostream>
using namespace std;

void set_odd(int *arr, int size) {
    cout<<"Odd Number: "<<endl;
    for (int index = -1; index <= size; index++) {
        arr[index] = index;
        if(arr[index] % 2 != 0)
            cout<<arr[index]<<"\t";
    }
}

int main() {
    int num;
    cout<<"This program will display odd numbers using a pointer"<<endl;
    cout<<"Max Limit to print odd numbers: ";
    cin>>num;
    int *numLists = new int[num];
    set_odd(numLists, num);
    return 0;
}

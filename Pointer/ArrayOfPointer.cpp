#include<iostream>
using namespace std;
int main(){
    // Array to Pointer 
    int* arr[10];
    int a = 1;
    arr[0] = &a;
    cout<< arr[0]<<endl;
    cout<<*arr[0]<< endl;

    
    // Pointer to an Array:-
    int brr[3]={0,20,30};
    int (*ptr)[3] = &brr;

    cout<< brr << endl;
    cout << &brr <<endl;
    cout << ptr << endl;
    cout<< (*ptr)[0]<<endl;
    cout<<(*ptr)[1]<< endl;
    cout << (*ptr)[2]<<endl;
    cout << brr + 1<< endl;
    cout << ptr + 1 << endl;
    return 0;

}
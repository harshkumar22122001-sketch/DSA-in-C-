#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int a = INT_MIN;
    cout<< a<< endl;

    int b = abs(a);
    cout<< b << endl;
    long long c = abs((long long int)a);

    return 0;
    
}
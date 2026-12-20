#include<iostream>
#include<limits>
using namespace std;
void printName(int n){
    if(n==0) return;
    cout<< "Love Babbar"<< endl;
    printName(n-1);
    
}
int fibbonacci(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    int fib1 = fibbonacci(n-1);
    int fib2 = fibbonacci(n-2);
    int ans = fib1 + fib2;
    return ans;

}
void printArray(int arr[],int size,int index){
    if(index >= size) return;

    cout << arr[index]<<" ";

    printArray(arr,size,index+1);
}
void reverseArray(int arr[],int size){
    if(size == 0) return;
    cout<< arr[size -1]<< " ";
    reverseArray(arr,size -1);
}
int searchArray(int arr[],int n,int index,int target){
    if(index >= n){
        return -1;
    }
    if(arr[index]==target){
        return index;
    }
    int ans = searchArray(arr,n,index+1,target);
    return ans;
}
void findMin(int arr[],int n,int index,int &mini){
    if(index >= n){
        return;

    }
    mini = min(mini, arr[index]);
    findMin(arr,n,index+1,mini);
}
void findMax(int arr[],int n,int index,int &maxi){
    if(index >= n){
        return;

    }
    maxi = max(maxi, arr[index]);
    findMax(arr,n,index+1,maxi);
}

int main(){
    // int n = 6;
    // printName(n);
 
    // int ans = fibbonacci(n);
    // cout<< "Result : "<<ans<< endl;

    int arr[]={10,11,33,45,50,69,74,83,96};
    // int size = 9;
    // int index =0;
    // printArray(arr,size,index);

    // reverseArray(arr,size);

    // int n =9;
    // int target = 70;
    // int index =0;
    // int ans = searchArray(arr,n,index,target);
    // cout << "Answers : "<< ans << endl;

    // int n = 9;
    // int mini = INT_MAX;
    // int index =0;
    // findMin(arr,n,index,mini);
    // cout <<" Minimum : "<< mini <<endl;

    int n = 9;
    int maxi = INT_MIN;
    int index =0;
    findMax(arr,n,index,maxi);
    cout <<" Maximum : "<< maxi <<endl;
    return 0;

}
#include<iostream>
using namespace std;
void print(vector<int> &v){
    for(int i=0;i<v.size();i++){
        cout<< v[i]<<" ";

    }
    cout<< endl;
}
void printvv(vector<vector<int>> &v){
    for(int i=0;i<v.size();i++){
        vector<int> &temp = v[i];
        int a = temp[0];
        int b = temp[1];
        cout<< a <<" "<< b<< endl;
    }
    cout<< endl;
}
// bool myComp(int &a, int &b){
//     // return a<b; // return in increasing order

//     // return a>b; // return in decreasing order
// }
bool compFirstIndex(vector<int> &a, vector<int> &b){
    return a[0]<b[0];//Increasing Order

    return a[0]>b[0];//Decreasing Order
}
int main(){

    // vector<int> v = {44,33,55,22,11};

    // sort(v.begin(),v.end(),myComp);
    // print(v);

    vector<vector<int>> v;
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        int a,b;
        cout<<"Enter a, b";
        cin>> a>> b;
        vector<int> temp;
        temp.push_back(a);
        temp.push_back(b);
        v.push_back(temp);
    }
    cout<<"Here are the value"<< endl;

    printvv(v);
    cout<<"Sorted array: "<< endl;
    sort(v.begin(),v.end(),compFirstIndex);
    printvv(v);
    return 0;
}
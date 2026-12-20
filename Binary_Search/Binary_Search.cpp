#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int binarySearch(vector<int> &v, int target){
    int n = v.size();
    int s = 0;
    int e = n-1;
    
    while(s<=e){
        int mid = (s+(e-s))/2; 

        if(v[mid] == target){
            return mid;
        }
        if(target<v[mid]){
            e = mid -1;
        }
        if(target>v[mid]){
            s = mid+1;
        }

    }
    return 1;
}
int firstOccurence(vector<int> &arr, int target) {
    int n = arr.size();
    int s = 0;
    int e = n - 1;
    int ans = -1;

    while (s <= e) {
        int mid = s + (e - s) / 2;

        if (arr[mid] == target) {
            ans = mid;
            e = mid - 1;
        }
        else if (target < arr[mid]) {
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }

    return ans;
}
int lastOccurence(vector<int> &arr, int target) {
    int n = arr.size();
    int s = 0;
    int e = n - 1;
    int ans = -1;

    while (s <= e) {
        int mid = s + (e - s) / 2;

        if (arr[mid] == target) {
            ans = mid;
            s = mid + 1;
        }
        else if (target < arr[mid]) {
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }

    return ans;
}
int main(){
    vector<int> v = {10,20,30,40,506,67};
    // int target = 40;
    // binarySearch(v,target);
    // bool ans = binary_search(v.begin(),v.end(), target);
    // if(ans == true){
    //     cout<<"Found"<< endl;
    // }
    // else{
    //     cout<<"Not Found"<< endl;
    // }

    vector<int> arr = {10, 20, 20, 20, 20, 30, 40, 67, 506};
    int target = 20;

    int answer = firstOccurence(arr, target);
    int answer1 = lastOccurence(arr, target);

    cout << "First Occurrence: " << answer << endl;
    cout << "Last Occurrence: " << answer1 << endl;
    return 0;
}
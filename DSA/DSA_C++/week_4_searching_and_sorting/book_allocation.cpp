#include<iostream>
#include<cmath>
#include<string>
#include<vector>
using namespace std;
bool isvalid(vector<int>&arr,int n,int m,int mid){
    int std = 1;
    int page = 0;
    for(int i = 0; i<n; i++){
        
        if(page + arr[i] <= mid ){
            page += arr[i];
        }
        else{
            std++;
            page = arr[i];
        }
    }
    return std <=m;//student less haii m se taab matra return kkar;
}
int allocateBooks(vector<int>&arr,int n,int m){
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    int start = 0;
    int end = sum;
    int ans = 0;
    int mid = start + (end - start) / 2;
    while (start <= end) {
        if(isvalid(arr,n,m,mid)){
            ans = mid;
            end = mid - 1;
        }
        else{
            start = mid + 1;
        }
        mid = start + (end - start) / 2;
    }
    return ans;
}

int main(){
    vector<int>arr = {15,17,20};
    int n = 3;
    int m = 2;
    cout << allocateBooks(arr,n,m) << endl;
    return 0;

}
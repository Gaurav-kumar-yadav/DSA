#include<iostream>
#include<vector>
#include<string>
#include<stack>
using namespace std;
//Question Next Smaller Element 

vector<int> nextsmallerElement(int *arr,int n,vector<int>&ans){
    stack<int>st;
    
    st.push(-1);
    for(int i = n-1; i>=0;i--){
        int curr = arr[i];
        //jaab taak stack me element >= haii arr[i] see taab taak pop kar te raha
        while(st.top()>=curr){
            st.pop();
        }
        //agar stack me small mil gelaii element than array se taab array me put kar jaona tohra stack me milal wala element
        ans[i] = st.top();
        //and jaona actual me array me element haii suru wala like 3 haii last me okra push kar stack me 
        st.push(curr);
    }
    return ans;
}

int main(){
    int arr[] = {8,4,6,2,3};
    int n = 5;
    vector<int>ans(n);
    ans = nextsmallerElement(arr,n,ans);
    for(int i = 0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    cout << endl;


}

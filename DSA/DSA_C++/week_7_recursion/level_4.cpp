#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

//To check the given array is sorted or not

// bool check_sort(int arr[],int size, int index){
//     if (index >= size)//last taakale puga gele matlab saab per iterate kar lee its means true
//     {
//         return true;
//     }
//     if (arr[index] < arr[index - 1]){//arr[index] < arr[index + 1] not satisfy bcoz out of bound
//         return false;
//     }
    
    
//     bool aagekaans = check_sort(arr, size, index + 1);
//     return aagekaans;
    
// }


// int main(){
//     int arr[]={10,20,50,40,50};
//     int size = 5;
//     int index = 1;
//     bool sorted = check_sort(arr,size,index);

//     if(sorted){
//         cout<<"Array is sorted"<<endl;
//     }
//     else
//     {
//         cout<<"Array is not sorted"<<endl;
//     }
    


//     return 0;
// }

// void findSubsequences(string str,string output,int index){
//     if(index>=str.length()){
//         return;
//     }
    
// }
// int main(){
//     string str="abc";
//     int n = str.length();
//     int index = 0;

// }






//Binary search using an recursion
// int binary_search(int arr[],int target,int start,int last){
   
//     int mid = (start+last)/2;
//     if (start > last) {
//         return -1;
//     }
    
//         if (arr[mid] == target)
//         {
//             return mid;
//         }
//         if (arr[mid] > target)
//         {
//            return binary_search(arr,target,start,mid-1);
//         }
//         if (arr[mid] < target)
//         {
//             return binary_search(arr,target,mid+1,last);
//         }


       
//          mid = start/2 + last/2;

        
    

     
// }

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int size = 5;
//     int target =30;
//     int start = 0;
//     int last = size-1;
    
//    int ans =  binary_search(arr,target,start,last);
//     if (ans != -1)
//     {
//         cout << "Target are found:" << ans << endl;
//     }
//     else{
//         cout << "Target are found:" << endl;
//     }
    
//     return 0;
// }


 
//Subsequences of string

// void subsequence(string str,string output,int index,vector<string> &ans){
    
//     if (index >= str.length())
//     {//ans like a,b,c,ab.. saab already build hogela haii so priint karalee
//         cout <<"-> "<< output << endl;//arrow sign denote empty string
//         // ans.push_back(output);
//         return;
//     }
//     //suru bala character kaun index per haii 0 per haii okara ch me store karr
//     char ch = str[index];
//     //exclude
//     subsequence(str,output,index+1,ans);
//     //include
//     output.push_back(ch);
//     subsequence(str,output,index+1,ans);
//     output.pop_back();
    


    
// }
// int main(){
//     string str = "abc";
//     int index = 0;
//     string output = "";
//     vector<string> ans;
//     subsequence(str,output,index,ans);
//     cout << "Printing the subsequence in vector:" << endl;
//     for(string s:ans){
//         cout<<"->" << s << endl;
//     }
// }

void mergeSort(int arr1[],int arr2[],int n,int m){
    vector<int>ans[n+m-1];
    int index = n+m-1;
    int a1 = n-1;
    int a2 = m-1;

    while(arr1[a1] >= 0 && arr2[a2] <= 0 ){
        if(arr1[a1] >= arr2[a2]){
            ans.push_back(arr1[a1]);
            a1--;
            index--;

        }
        else{
            ans.push_back(arr2[a2]);
            a2--;
            index--;
        }
    }
    while(a1--){
        ans.push_back(arr1[a1]);
        a1--;
        index--;

    }
    while(a2--){
        ans.push_back(arr2[a2]);
        a2--;
        index--;
    }

    for(int i = 0; i<n+m-1; i++){
        cout << ans[i] ;
    }
    

}

int main(){
    int arr1[] = {2,4,6};
    int arr2[] = {3,5,7};
    int n = 3;
    int m = 3;

    mergeSort(arr1,arr2,n,m);
}
  
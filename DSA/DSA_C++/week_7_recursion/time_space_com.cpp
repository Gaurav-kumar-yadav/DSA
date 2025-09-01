#include<iostream>
#include<cmath>
#include<limits.h>
#include<string>
using namespace std;


// int  factorial(int num){
//     if(num == 0){
//         return 1;
//     }
    
//     int ans = factorial(num-1);
//     return 2*ans;
    
// }

 


// int main(){
//     int num;
//     cout << "Enter the Number:" << endl;
//     cin >> num;
//     int ans = factorial(num);
//     cout << "The power is:" << ans << endl;
    

//     return 0;
// }

// int main(){
//     int a = 0; 
//     int b = 1;
//     cout << a << " " << b << " ";
//     int num;
//     cout << "Enter the Number:" << endl;
//     cin >> num;
//     int sum = 0;
//     for(int i = 0; i<=num; i++){
//         sum = a+b;
//         cout << sum << " ";
//         a = b;
//         b = sum;
//     }
// }
// int print_array(int arr[],int n,int index){
//     int minans = INT_MAX;
//     if(index >= n){
//         return 0;
//     }
//     minans = min(arr[index],minans);
//     int ans = print_array(arr,n,index+1);
//     return ans ;
    
// }

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int n = 5;
//     int index = 0;
//     int minans = INT_MAX;
//     int ans = print_array(arr,n,index);
//     cout << "The minans is:" << ans << endl;
    
// }
// void print_same(int num){
//     if(num == 0){
//         return;
//     }
//     int bit= num%10;

//     num = num/10;

    
//     print_same(num);
//     cout << bit ;
// }

// int main(){
//     int num = 4215;
//     print_same(num);
    

// }
int find_binary(int arr[],int start,int end,int target){
    int mid = start + (end - start)/2;
    if(start>end){
        return -1;
    }
    if(arr[mid]==target){
        return mid;
    }
    if(arr[mid]>target){
        return find_binary(arr,start,mid-1,target);
    }
    else{
        return find_binary(arr,mid+1,end,target);
    }
    mid = start + (end - start)/2;
}

int main(){
    int arr[] = {10,20,30,40,50};
    int n = 5;
    int start = 0;
    int end = n-1;
    int target = 60;
    
    int ans = find_binary(arr,start,end,target);
    if(ans!=1){
        cout << "Target are found:"<< ans << endl;
    }
    else{
        cout << "Target are not found"<< endl;
    }
}
#include<iostream>
#include<cmath>
#include<string>
#include<vector>
#include<limits.h>
using namespace std;

// //leetcode problem climbing a staircase 1 or 2 step and find the ways


// int climbstair(int n){
//     if(n==0 || n==1){
//         return 1;
//     }
//     int ans = climbstair(n-1) + climbstair(n-2);
//     return ans;
// }


// int main(){
//     int n;
//     cout << "Enter a Number:";
//     cin >> n;
//    cout <<  climbstair(n);




//     return 0;
// }

//print an array

// void printarray(int arr[],int size,int index){
//     if (index >= size)
//     {
//         return; 
//     }
//     cout << arr[index] << " ";
//     printarray(arr, size, index + 1);//10,20,30,40,50 //if reverse then print statement
//     //write up than cout //50,40,30,20,10

// }



// int main(){
//     int arr[] = {10,20,30,40,50};
//     int size = 5;
//     int index = 0;
//     printarray(arr,size,index);

// }


//Searching in array using recursion

// bool searcharray(int arr[],int size,int target,int index){
//     if(index >= size){
//         return false;

//     }
//     if (arr[index] == target)
//     {
//         return true;
//     }
//     bool ans = searcharray( arr, size, target, index+1);
//     return ans;//not necessary
// }

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int size = 5;
//     int target = 40;
//     int index = 0;
//     bool ans = searcharray(arr,size,target,index);
//      if (ans) {
//         cout << "Element found!" << endl;
//     } else {
//         cout << "Element not found!" << endl;
//     }
// }



// //Find minimum number

// void findmin(int arr[],int size,int index,int &mini){
//     if(index >= size){
//         return;
//     }

//     mini = min(mini,arr[index]);

//     findmin(arr,size,index+1,mini);
// }

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int size = 5;
//     int mini = INT_MAX;
//     int index = 0;
    
//     findmin(arr,size,index,mini);
//     cout << "minimun number:" << mini << endl;
// }

//max-number homework

// void findmaxi(int arr[],int size,int index,int &maxi){
//     if(index >= size){
//         return;
//     }

//     maxi =max(maxi,arr[index]);

//     findmaxi(arr,size,index+1,maxi);
// }

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int size = 5;
//     int maxi = INT_MIN;
//     int index = 0;
    
//     findmaxi(arr,size,index,maxi);
//     cout << "minimun number:" << maxi << endl;
// }

// Find the even number using extra space and store in that variable and print the even number
// void find_even_number(int arr[],int n,int index){
//     vector<int>v;
//     if(index >=  n){
//         return;
//     }
//     if(arr[index]%2 == 0){
//         v.push_back(arr[index]);
//     }
//     for(int num : v){
//         cout << num << " ";
//     }
//     find_even_number(arr,n,index+1);
// }

// int main(){
//     int arr[]={10,11,12,13,14,15,16};
//     int n = 7;
//     int index = 0;
//     find_even_number(arr,n,index);
// }


//Double of an array
// void double_array(int arr[],int size,int index){
//     if (index >= size)
//     {
//         return;
//     }
//     arr[index] = 2 * arr[index];
//    double_array(arr, size, index + 1);
    
    
// }

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int size = 5;
//     int index = 0;
    
//     double_array(arr,size,index);
//     for (int i = 0; i < size; i++)
//     {
//         cout << arr[i] << " ";
//     }
    
// }


//Find maximum Number
// void make_double(int arr[],int n,int index,int &maxi){
//     if(index >= n){
//         return;
//     }
//     maxi = max(maxi,arr[index]);
//     make_double(arr,n,index+1,maxi);
// }
// int main(){
//     int arr[] = {10,20,30,40,50};
//     int n = 5;
//     int index = 0;
//     int maxi = INT_MIN;
//     make_double(arr,n,index,maxi);
//     cout << maxi << endl;
// }

//Print the occurance but using vector method 
// vector<int> find_Occurance(int arr[],int n,int index){
//     vector<int>ans;
//     if(index >= n){
//         return ans;
//     }

//     if(arr[index] == 10){
//         ans.push_back(arr[index]);

//     }
   

//     vector<int> anskaans = find_Occurance(arr,n,index + 1);
//     ans.insert(ans.end(),anskaans.begin(),anskaans.end());
//     return ans;
    
// }

// int main(){
//     int arr[] = {10,11,10,12,13,10};
//     int n = 6;
//     int index = 0;
//     vector<int>occurance = find_Occurance(arr,n,index);
//     for(int num:occurance){
//         cout << num << " ";
//     }
    
// }

//Find the targeted value index

// int find_index(int arr[],int size,int target,int index){
//     if (index >= size)
//     {
//         return -1;

//     }
//     if (arr[index] == target)
//     {
//        return index;
//     }
//     int result = find_index(arr,size,target,index + 1);
//     return result;
    
// }

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int size = 5;
//     int target = 40;
//     int index = 0;
//    int result =  find_index(arr,size,target,index);
//     if (result)
//     {
//         cout <<"element found:" <<result << endl;
//     }
//     else{
//         cout << "Element not found:" << index << endl;
//     }
// }
//Print the number
// void print_rec(int num){
//     if(num == 0){
//         return;
//     }
//     int bit = num%10;
    
//     print_rec(num/10);
//     cout << bit << " ";
// }

// int main(){
//     int num = 4215;
//     print_rec(num);
// }

// bool printarray(int arr[],int n,int index,int target){
//     if(index >= n){//agar index bahar hogelaii means target na milaii taab return false
//         return false;
//     }
    
//     if(arr[index] == target){
//         return true;
//     }
//     printarray(arr,n,index + 1,target);
// }

// int main(){
//     int arr[] = {10,20,30,401,50};
//     int n = 5;
//     int index = 0;
//     int target = 40;
//     cout << printarray(arr,n,index,target);
// }


// //Print index of all occurance of target in an array

// void occurance(int arr[],int size,int index,int target){
//     if (index >= size)
//     {
//         return;
    
//     }
//     if (arr[index] == target)
//     {
//         cout << index << " ";
//     }
//     occurance(arr,size,index + 1,target);
// }
// int main(){
//     int arr[] = {10,20,30,40,50,40,40};
//     int size = 7;
//     int index = 0;
//     int target = 40;
//     occurance(arr,size,index,target);
// }

//print a number

// void print_number(int num){
//     if (num ==0)//base case
//     {
//         return;
//     }
//     int digit = num%10;//processing

//     num = num /10;//update

//     print_number(num);
//     cout << digit << endl;
    
    
// }
// int main(){
//     int num = 4215;
//     print_number(num);
// }

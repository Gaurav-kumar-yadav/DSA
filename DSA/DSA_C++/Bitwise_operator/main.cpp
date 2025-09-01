#include <iostream>
#include<cstring>
#include <vector>
using namespace std;

// int main() {
    // int a=5;
    // int b=5;

    // cout << (a>>1) << endl;
    // cout << (a<<1) << endl;

  
    
   
   //Pre-Post Increment and Decrement

//    int a = 5;
//    cout << (a++) << endl;
//    cout << a;



    // int a=10;
    // cout << (--a)*10 << endl;

    // int b= 10;
    // cout << (b--) *10 << endl;

    // unsigned int a=-10;
    // cout << a;

    // int a = 10;

    // cout << (++a) * (a++);


    //Break and Continue

    // for (int i = 0; i <5; i++)
    // {
        
    //     if (i==2)
    //     {
            
    //         continue;
    //     }
    //     cout << i << endl;
    // }
    
    
    
    
    
    // Loop from 0 to 9
    // for (int i = 0; i < 10; ++i) {
    //     // If the number is even, skip to the next iteration
    //     if (i % 2 == 0) {
    //         continue;
    //     }
    //     // This line will only be reached if the number is odd
    //     std::cout << i << " ";
    // }
  


    // Type Casting 

    // int a = 4;
    // cout << a  << endl;

    // float b = 13.24;
    // cout << b << endl;

    // // Implict type casting

    // int c = b;
    // cout << c << endl;

    // float d = a;
    // cout << d << endl;

    // char ch = 'A';
    // int sum = ch + 1;

    // cout << sum << endl;

    //explict type casting

    // int a = 5;
    // float b = 13.24;

    // int c = (float) b;
    // cout << c << endl;


    

    // int a,b;
    // char ch;
    // cout << "Enter the value of a:" << endl;
    // cin >> a;

    // cout << "Enter the value of b:" << endl;
    // cin >> b;

    // cout << "Enter the value of ch:" << endl;
    // cin >> ch;

    // switch (ch)
    // {
    // case '+':
    //     cout << a+b << endl;
    //     break;
    //     case '-':
    //     cout << a-b << endl;
    //     break;
    //     case '*':
    //     cout << a*b << endl;
    //     break;
    //     case '/':
    //     cout << a/b << endl;
    //     break;

    
    // default:
    // cout << "Invalid expression:" << endl;
    //     break;
    // }
     
    // int a = -2;
    // int b = 5;
    // cout << (a|b)<< endl;
    // cout << (a& b)<< endl;
    // cout << (a^b)<< endl;
    // cout << (~a) << endl;
    // cout << (~b) << endl;



    // int c = -2;
    // int d = 3;
    // cout << (c&d) << endl;
    // cout << (c|d) << endl;
    // cout << (~d) << endl;
    // cout << (c^d) << endl;
   

   
    

   
    

    
    
// }


//Practice an array portion

// void merge_sort(int arr[],int start,int end,int mid){
//     vector<int>temp;
//     int i = start;
//     int j = mid + 1;
//     while(i<=mid && j<=end){
//         if(arr[i] <= arr[j]){
//             temp.push_back(arr[i]);
//             i++;
//         }
//         else{
//             temp.push_back(arr[j]);
//             j++;
//         }
//     }
//     while(i<=mid){
//         temp.push_back(arr[i]);
//         i++;
//     }
//     while(j<=end){
//         temp.push_back(arr[j]);
//         j++;
//     }
//     for(int i = 0; i<temp.size(); i++){
//         arr[start+i] = temp[i];
        
//     }
    
// }
// void mergesort(int arr[],int start,int end){
//     int mid = (start + end) /2;
//     if(start == end){
//         return;
//     }
//     mergesort(arr,start,mid);
//     mergesort(arr,mid+1,end);
//     merge_sort(arr,start,end,mid);
// }
 
// int main(){
//     int arr[] = {2,6,3,5,1,8};
//     int n = 6;
//     int start = 0;
//     int end = n - 1;
//     mergesort(arr,start,end);
//     for(int i =0; i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }



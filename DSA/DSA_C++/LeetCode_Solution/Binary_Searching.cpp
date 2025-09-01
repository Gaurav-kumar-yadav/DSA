#include<iostream>
#include<algorithm>
using namespace std;

// //K-differece pair in an array
// int k_difference(int arr[],int n,int k){
//     for (int i = 0; i < n-1; i++)
//     {
//         for (int j= 0;  j<n-i-1; j++)
//         {
//             if (arr[j]>arr[j+1])
//             {
//                 swap(arr[j],arr[j+1]);
//             }
            
//         }
        
//     }
    
    

    
    
//     // int count = 0;
//     // for (int i = 0; i < n; i++)
//     // {
//     //     for (int j = i+1; j < n; j++)
//     //     {
//     //         if (abs(arr[i]-arr[j])==k)
//     //         {
//     //             count++;
//     //         }
            
            
//     //     }
       
        
        
//     // }
//     //  return count;

//     int count = 0;
//     int i =0;
//     int j = 1;
//     while(i<j){
//         int diff = arr[j] - arr[i];
//         if(diff == k){
//             count++;
//             j++;
//             i++;
//         }
//         else if (diff < k)
//         {
//            j++;
//         }
//         else{
//             i++;
//         }

    
//     }
//     return count;

// }
// int main(){
//     int arr[] ={3,1,4,1,5};
//     int n = 5;
//     int k = 2;
//     int ans = k_difference(arr,n,k);
//     cout << "The total count is:" << ans << endl;
   
  
// }

// //Method 2 Two pointer approach

// int k_difference(int arr[],int n,int k){
//     for (int i = 0; i < n-1; i++)
//     {
//         for (int j= 0;  j<n-i-1; j++)
//         {
//             if (arr[j]>arr[j+1])
//             {
//                 swap(arr[j],arr[j+1]);
//             }
            
//         }
        
//     }
    

//     int count = 0;
//     //suru me i index 0 per rakha and j 1 per
//     int i =0;
//     int j = 1;
//     while(i<j){
//         //agar arr[j] - arr[i] == 2 
//         int diff = arr[j] - arr[i];
//         //2 == 2 then count++ kar de kaila kii 1 baar 
//         //pair aagelaii and j and i vi ++ kar de
//         if(diff == k){
//             count++;
//             j++;
//             i++;
//         }
//         //0<2 then j++ kaila bcoz j-i haii agar i ke increase
//         //kar vii taab ta minus me ans atai ohise j++ not i++;
//         else if (diff < k)
//         {
//            j++;
//         }
//         //diff>k ex  4>2 true.agar j++ kar be  taak hamesa sorted array
//         //me j badhataii 5-1 ==2,6-1==2,so i ke increase kar 5-1==2,5-2==2,5-3==2 true
//         else{
//             i++;
//         }

    
//     }
//     return count;

// }
// int main(){
//     int arr[] ={3,1,4,1,5};
//     int n = 5;
//     int k = 2;
//     int ans = k_difference(arr,n,k);
//     cout << "The total count is:" << ans << endl;
   
  
// }

// // Find the closet element (two pointer approach) method 1
// #include <iostream>
// using namespace std;

// void k_closest(int arr[], int n, int k, int x) {
//     int low = 0;
//     int high = n - 1;

//     // Narrow down to a range of size k that is closest to x
//     while (high - low >= k) {//
//         if (x - arr[low] > arr[high] - x) {//difference nikal le haii
//             low++;
//         } else {
//             high--;
//         }
//     }

//     // Print the k closest elements in the array
//     for (int i = low; i <= high; i++) {//low index 3 per haii and high 6 per
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }

// int main() {
//     int arr[] = {1,2,3,4,5};
//     int n = 5;
//     int k = 4;
//     int x = 3;
    
//     k_closest(arr, n, k, x);
    
//     return 0;
// }

void print_closest(int arr[],int n, int k, int x,int diff){

   
    
    for (int  i = 0; i < n; i++)
    {
        int diff =abs(x - arr[i]);
        cout << diff << endl;
        
        
    }
    
   
    
    cout << endl;

    
    
    
    
    
    
}


int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;
    int k = 4;
    int x =3;
    int diff = 0;
    print_closest(arr, n, k, x,diff);
}
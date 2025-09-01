#include <iostream>
#include <vector>
#include<math.h>
#include<limits.h>
using namespace std;

//Division using Binary search 
// int getQuotient(int divisor,int dividend){
//     int start = 0;
//     int end = dividend;
//     int mid = (start+end)/2;
//     int ans;
//     while (start <= end)
//     {
//         if (mid * divisor == dividend)
//         {
            
//             return mid;

//         }
//         else if (mid * divisor >= dividend)
//         {
//             end = mid - 1;
//         }
//         else if (mid * divisor <= dividend)
//         {
//             ans = mid;
//             start = mid + 1;

           
//         }
//         mid = (start + end) /2;
//     }
//     return ans;

// }


// int main(){

// int divisor = 7;
// int dividend = 29;
// int n = -5;
// cout << abs(n) << endl;//It always give positive number output 5;

// int ans = getQuotient(abs(divisor),abs(dividend));//To pass either + or - it gives +;
// cout << ans << endl;
// if (divisor > 0 && dividend < 0 || divisor < 0 && dividend > 0)
// {
//     ans = 0 - ans;
// }
// cout << " Final ans is :" << ans << endl;




// }

//Nearly sorted array 



// int nearlySorted(int arr[],int n,int target){
//     int start = 0;
//     int end = n-1;
//     int mid = (start + end )/2;
//     int ans = -1;
//     while (start <= end)
//     {
//         if (mid - 1 > 0 && arr[mid-1] == target)//out of bound 
//         {
//             return mid -1 ;

//         }
//         if (arr[mid] == target)
//         {
//            return mid;

//         }
//         if (mid + 1 < n && arr[mid+1] == target) //takii out of bound na jasakee
//         {
//             return mid +1;

//         }
//         else if (arr[mid]>target)
//         {
//             end = mid -2;
//         }
//         else if (arr[mid]<target){
//             start = mid + 2;
//         }
        
//        mid = (start + end )/2;
//     }
//     return ans;
// }

// int  main(){
//     int arr[]= {20,10,30,50,40,70};
//     int n =7;
//     int target = 90;
//     int ans = nearlySorted(arr,n,target);
//     cout << " Final ans is :" << ans << endl;
// }

 //Even and Odd using bitlevel per
    // int main(){
    //     int num;
    //     cout << "Enter the number :" << " ";
    //     cin >> num;
    //     if (num & 1 ==1)
    //     {
    //       cout << " This is odd number: " << num << " ";

    //     }
    //     else{
    //         cout << "This is even number:" << num << " ";
    //     }
        
    // }

    //Factorial number

    // int main(){
    //     int fac = 1;
    //     int num;
    //     cout << " Enter Number:" << " ";
    //     cin>> num;
    //     for (int i = 1; i <=num; i++)
    //     {
    //         fac = fac * i;
    //     }
    //     cout << "Factorial No:" << fac << " ";
    // }

    //Too check number is prime or not


    // bool checkPrime(int num){
        
    //     for (int i = 2; i <num; i++)
    //    {
    //    if (num%i == 0) 
    //    {
    //         return false;
    //    }
       
       
    //    }
    //    return true;
    // }

    // int main(){
    //     int num;
    //     cout << "Enter the number:" << " ";
    //     cin >> num;
    //    bool ans = checkPrime(num);
    //    if (ans == true)
    //    {
    //     cout << "This is prime number:" << num << " ";
    //    }
    //    else{
    //     cout << "This is not prime number:" << num << " ";
    //    }
     
    // }


    //Print all prime from 1 to N


    
    // bool checkPrime(int num){
        
    //     for (int i = 2; i <num; i++)
    //    {
    //    if (num%i == 0) 
    //    {
    //         return false;
    //    }
       
       
    //    }
    //    return true;
    // }

    // int main(){
    //     int num;
    //     cout << "Enter the number:" << " ";
    //     cin >> num;

        
    //     for (int i = 2; i < num; i++)
    //     {
    //         bool ans = checkPrime(i);
    //         if (ans)
    //         {
    //             cout << i << " ";
    //         }
            
    //     }
        
        
    
    // }

    // int main(){
    //     int num;
    //     cout << "Enter the number:" << " ";
    //     cin >> num;
    //     for (int i = 2; i < num; i++)
    //     {
    //         if (num%i==0)
    //         {
    //             return 0;
    //         }
    //         else{
    //             cout << i << " ";
    //         }
            
    //     }
        
    // }

    //Reverse  an integer


    // int reverse(int num){
    //     int ans = 0;
    //     if (num%10)
    //     {
    //         ans = ans * 10 + 
    //     }
        
    // }

    // int main(){
    //     int num;
    //     cout << "Enter the number:" << " ";
    //     cin >> num;
    //     int ans = reverse(num);
    // }


    //Set of kth bits

    // int main(){
    //     int num = 10;
    //     int k = 2;
    //     int value = 1 << k;

    //     int ans = (num | value);
    //     cout << ans << endl;


    // }
//    int solve(int arr[],int n,int start,int end,int target){
//       int mid = (start + end) /2;
      
//       if(start>end){
//          cout <<" Target are not found:" << endl;
//          return -1;
//       }
//       if(arr[mid] == target){
//          return arr[mid];
//       }
//       if(arr[mid] < target){
//          return solve(arr,n,start+1,end,target);
//       }
//       else{
//          return solve(arr,n,start,end-1,target);
//       }
      
     
   
// }
    
// int main(){
//    int arr[] = {10,20,30,40,50,60,70,80};
//    int n = 8;
//    int start = 0;
//    int end = n - 1;
   
   
//    int target = 50;
   
//    int ans = solve(arr,n,start,end,target);
//    cout << ans << endl;
// }
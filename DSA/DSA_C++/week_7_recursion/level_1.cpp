#include<iostream>
#include<vector>
#include<math.h>
using namespace std;



// //Using recursion 
// int factorial(int num){
//     if (num == 0 || num ==1)
//     {
//         return 1;
//     }
//     else{
//         return (num * factorial(num - 1));
//     }
    

    
// }



// int main(){
        
//         int num;
//         cout << "Enter a Number:";
//         cin >> num;
//         cout << factorial(num);


 
// }


//Without using recursion


// int fact(int num){
   
//     if (num == 0 || num == 1)
//     {
//         return 1;
//     }
//      int sum = 1;
//     for (int i = 2; i <= num; i++)
//     {
//         sum = s  um * i;
//     }
//     return sum;
// }

// int main(){
//     int num;
//     cout << "Enter a Number:";
//     cin >> num;
//    int result =  fact(num);
//    cout << result << endl;
// }

// Counting from n to 1
//Method  1

// void printcounting(int n){
//     if (n<=1)
//     {
//         cout << n << " ";
//         return; //to reurn and not execute -1,-2,-3,-4 .... and so on.
//     }
//     cout << n << " ";
//     printcounting(n-1);
// }





// int main(){
//     int n;
//     cout << "Enter a Number:";
//     cin >> n;
//     printcounting(n);
// }


//Method 2 himself
// void factorial_call(int n){
//     //base case
//     if(n==1){
//         cout << 1 << " ";
//         return;
//     }
//     factorial_call(n-1);
//     cout << n;
    
    

// }


// int main(){
//     int n; 
//     cout << "Enter the Number:" << endl;
//     cin>>n;
//    factorial_call(n);
// }


//Important 

// void printcounting(int n){
//     if (n<=1)
//     {
//         cout << n << " ";
//         return; //to reurn and not execute -1,-2,-3,-4 .... and so on.
//     }
//     printcounting(n-1);
//     cout << n << " ";
    
// }





// int main(){
//     int n;
//     cout << "Enter a Number:";
//     cin >> n;
//     printcounting(n);
// }


// //find the power value
// int find_pow(int n){
//     if (n == 0)
//     {
//         return 1;
//     }
//     int ans = 2 * find_pow(n-1);
//     return ans;
// }

// int main(){
//     int n;
//     cout << "Enter a number: " << " ";
//     cin >> n;
//    cout << find_pow(n);
// }

//Fibonacci series

//  int fib(int n){
//     if (n==0)
//     {
//         return 0;
//     }
//     if (n ==1)
//     {
//         return 1;
//     }
//     int ans = fib(n-1) + fib(n-2); 
//     return ans;
    
// }
// int main(){

//     int n;
//     cout << "Enter a number: " << " ";
//     cin >> n;
//     cout << fib(n);
// }

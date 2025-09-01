#include <iostream>
#include<math.h>
using namespace std;



//Convert decimal to binary method 1


// int decimalTobinary(int n){
//     int ans = 0;
//     int i = 0;
//     while (n!=0) //or n!=0 dry run enter 13 and 13 > 0 true
//     {
//         int bit = n&1; //13%2 = 0 
//         ans = (pow(10,i)*bit + ans);//formula 
//         n = n>>1; // 13/2 = 6 and update to 6 go to while condition //6>0 condition true and repeat process
//         i++;    
//     }
//     return ans;
// }



// int main(){
//     int n;
//     cout << "Enter number:" ;
//     cin>>n;
//    cout <<  decimalTobinary(n) << endl;


// }

// int decimal_binary(int n){
//     int i = 0;
//     int ans = 0;
//     while (n != 0)
//     {
//         int bit = n % 2;
//         ans = pow(10,i)*bit + ans;
//         n = n/2;
//         i++;
        
//     }
//     return ans;
    

// }



// int main(){
//     int n;
//     cout << "Enter number:" ;
//     cin>>n;
//     cout << decimal_binary(n);

// }


// Convert decimal to binary method 2


// int decimalTobinary(int n){
//     int ans = 0;
//     int i = 0;
//     while (n!=0) //or n!=0 dry run enter 13 and 13 > 0 true
//     {
//         int bit = n%2; //13%2 = 0 
//         ans = (pow(10,i)*bit + ans);//formula 
//         
//         n = n/2; // 13/2 = 6 and update to 6 go to while condition //6>0 condition true and repeat process
        
//     }
//     return ans;
// }



// int main(){
//     int n;
//     cout << "Enter number:" ;
//     cin>>n;
//    cout <<  decimalTobinary(n) << endl;


// }


//Convert decimal to binary 
// int binaryToDecimal(int n){
//     int ans = 0;
//     int i = 0;
//     while(n!=0){
//         int bit = n%10;
//         ans = (bit * pow(2,i)) + ans;
//         n = n/10;
//         i++;
//     }
//     return ans;
// }

// int main(){
//     int n;
//     cout << "Enter number:" ;
//     cin>>n;

//     cout<< binaryToDecimal(n) << endl;
//     return 0;
// }



//Check the given number is prime or not

// bool checkPrimeornot(int n){
//     for (int i = 2; i < n; i++)
//     {
//         if (n%i == 0)
//         {
//              return false;
//         }
       
       
//     }
//     return true;
   
// }

// int main(){
//     int n;
//     cout << "Enter number:" ;
//     cin>>n;
//     bool siPrime = checkPrimeornot(n);
//     if(siPrime){
//         cout << "Number is prime" << endl;
//     }
//     else{
//         cout << "Number is not prime:" << endl;
//     }
    
    
    
// }

//Print Prime Number from 1 to N

// bool checkPrimeornot(int n){
//     for (int i = 2; i < n; i++)
//     {
//         if (n%i == 0)
//         {
//              return false;
//         }
       
       
//     }
//     return true;
   
// }

// int main(){
//     int n;
//     cout << "Enter number:" ;
//     cin>>n;
    
//    for (int i = 2; i <= n; i++)
//    {
//     bool siPrime = checkPrimeornot(n);
//     if (siPrime)
//     {
//         cout << i << endl;
//     }
    
    
//    }
   
// }


//Print Inverse of integer

// void printdigit(int n){
//     int ans = 0;
//    int i =0;
//     while(n>0){
//         int bit = n%10;//if n = 123 then 123%10 = 3
//         ans = (ans * 10) + bit;
//         cout << ans << endl;
//         n = n/10;
        
        
        
//     }
   
    
// }


// int main(){
//     int n;
//     cout << "Enter number:" ;
//     cin >> n;
//     printdigit(n);
   
// }



//Print same as input (123) and output 123;

// int printdigit(int n){
//     int ans = 0;
//    int i =0;
//     while(n>0){
//         int bit = n%10;
        
//         cout << bit << endl;
//         n = n/10;
        
        
        
        
//     }
//     return ans;
   
    
// }


// int main(){
//     int n;
//     cout << "Enter number:" ;
//     cin >> n;
//      printdigit(n);
    
   
// }


//set the kth bits //This code is correct but showing wrong 
// output while compile this code 
// int decimaltobinary(int n,int k){
//     int i = 0;
//     int ans = 0;
    
//         while(n>0){
//             int bit = n%2;
//             ans = ans + (bit * pow(10,i));
//             n = n/2;
//             i++;
//         }
        
//         ans = ans | (1<<k); //1<<2 = 1*2*2 = 4 = 100 so 
//         enter the number 10 = 1010 | 100 = 1110 
//         return ans;

// }

// int main(){
//     int n;
//     int k =2;
//     cout << "Enter the number:";
//     cin>> n;
//     cout << decimaltobinary(n,k);

// }


//Count all set bits

// int decimaltobinary(int n,int k){
//     int i = 0;
//     int ans = 0;
    
    
//         while(n>0){
//             int bit = n%2;
//             ans = ans + (bit * pow(10,i));
//             n = n/2;
//             i++;
//         }
        
        
        
        
//         return ans;

// }

// int main(){
//     int n;
//     int k =2;
//     int onecount = 0;
//     cout << "Enter the number:";
//     cin>> n;
//     int a = decimaltobinary(n,k);
//     cout << a << endl;

//     int arr[] ={a};
//     int b = sizeof(arr);
//     for (int i = 0; i < b; i++)
//     {
//         if (arr[i] ==1)
//         {
//             onecount++;
//         }
        
//     }
//     cout << onecount << endl;

// }




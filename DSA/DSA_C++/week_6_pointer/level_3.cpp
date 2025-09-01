#include <iostream>
using namespace std;

// how in refrenece it showing size is 20 but in pass by value it show size 4 how 
// ChatGPT said:
// ChatGPT
// Why Does sizeof(arr) Give Different Results?
// The key concept here is array decay and how references work in C++. Let's break it down.

// Case 1: Pass-by-Value (int *arr)
// cpp
// Copy
// Edit
// void solve(int *arr, int n) {  
//     cout << "size of array inside function: " << sizeof(arr) << endl;  // 4 (on 32-bit) or 8 (on 64-bit)
// }
// What Happens?
// In main(), arr[5] is an actual array.
// But when you pass arr to solve(), it decays into a pointer (int*).
// sizeof(arr) now gives the size of a pointer, not the actual array.
// On a 32-bit system: sizeof(arr) = 4 (because pointers are 4 bytes).
// On a 64-bit system: sizeof(arr) = 8 (because pointers are 8 bytes).
// Case 2: Pass-by-Reference (int (&arr)[5])
// cpp
// Copy
// Edit
// void solve(int (&arr)[5]) {  
//     cout << "size of array inside function: " << sizeof(arr) << endl;  // 20
// }
// What Happens?
// Here, arr is a reference to an entire array (not a pointer).
// The compiler knows the actual array size because arr is bound to a full array.
// sizeof(arr) now correctly returns 5 * 4 = 20 bytes.
// Key Difference: Pointer vs Reference
// Method	What is Passed?	sizeof(arr) in function
// int *arr	Pointer (array decays)	4 (on 32-bit) or 8 (on 64-bit)
// int (&arr)[5]	Reference to full array	20 (array size is preserved)
// Summary
// Pointer (int *arr) → Loses size info (array decays into a pointer).
// Reference (int (&arr)[5]) → Keeps size info (acts as the full array).
// Would you like a deeper explanation of array decay? 🚀
 //very very important question


//     void solve(int (&arr)[5],int n){//you also write int *arr instead of int arr[];
    
//         cout << "size of array:" << sizeof(arr) << endl;//20 full in reference wla meee



//     }



// int main(){
   
//     int arr[5] = {10,20,30,40,50};
//     int n = 5;
//     cout << "size of array inside main function:" << sizeof(arr) << endl;//20
//     solve(arr,n);
    




//     return 0;
// }
// void solve_arr(int arr[],int n){
//     cout << "Size of array:" << sizeof(arr) << endl;
//     cout << "address in function1: " << arr << endl;
//     cout << "address in function:" << (&arr) << endl;
      
    
    
// }

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int n = 5;
//     cout << "address in main" << arr << endl;
//     cout << "address in main" << &arr << endl;

//     solve_arr(arr,n);
    


// }



//very very important question


// void solve(int arr,int n ){
//     cout << arr << endl;//same
//     cout << &arr << endl;//different
// }
 
// int main(){
//     int arr[3] = {1,2,3};
//     int n = 3;
//     cout << arr << endl;//same
//     cout << &arr << endl;//same
//     solve(arr,n);
// }




// void solve(int*& arr, int n) {
//     cout << "arr: " << arr << endl;     // base address of array
//     cout << "&arr: " << &arr << endl;   // address of arr in main (same!)
// }

// int main() {
//     int arr[3] = {1, 2, 3};
//     int* ptr = arr;  // pointer to array

//     cout << "ptr: " << ptr << endl;     // base address
//     cout << "&ptr: " << &ptr << endl;   // address of pointer

//     solve(ptr, 3);
// }


// void solve(int arr[], int n) {
//     cout << "arr: " << arr << endl;     // base address of array
//     cout << "&arr: " << &arr << endl;   // address of arr in main (same!)
// }

// int main() {
//     int arr[3] = {1, 2, 3};
//     int* ptr = arr;  // pointer to array

//     cout << "ptr: " << ptr << endl;     // base address
//     cout << "&ptr: " << &ptr << endl;   // address of pointer

//     solve(ptr, 3);
// }


// Pointer to Pointer
// int main(){

//     int a = 5;
//     int *ptr = &a;
//     int **ptr2 = &ptr;
//     int ***ptr3 = &ptr2;
//     int ****ptr4 = &ptr3;

//     cout << a << endl;
//     cout << ptr << endl;
//     cout << ptr3 << endl;
//     cout << *ptr4 << endl;

//     return 0;
// }


//pass by value in pointer
// int solve(int *p){
//     *p = *p+5;
//     cout <<"is" << &p << endl;
// }


// int main(){
//     int a = 5;
//     int *p = &a;
//     cout << p << endl;
//     cout << &p << endl;
//     cout << *p << endl;
//     solve(p);
//     cout << p << endl;
//     cout << &p << endl;
//     cout << *p << endl;
// }


// //pass by value 
// int solve(int *p){
//     p = p+1;
// }


// int main(){
//     int a = 5;
//     int *p = &a;
//     cout << p << endl;
//     cout << &p << endl;
//     cout << *p << endl;
//     solve(p);
//     cout << p << endl;
//     cout << &p << endl;
//     cout << *p << endl;
// }


//pass by reference 
// int solve(int* &p){
//     p = p+1;
//     cout << "In function:" << &p << endl;
//     cout << "value" << p << endl;
// }


// int main(){
//     int a = 5;
//     int *p = &a;
//     cout << p << endl;
//     cout << &p << endl;
//     cout << *p << endl;
//     solve(p);
//     cout << p << endl;
//     cout << &p << endl;
//     cout << *p << endl;
// }


// int solve(int* &p){
    
//     cout << "In function:" << &p << endl;
//     cout << "value" << p << endl;
// }


// int main(){
//     int a = 5;
//     int *p = &a;
//     cout << p << endl;
//     cout << &p << endl;
//     cout << *p << endl;
//     solve(p);
//     cout << p << endl;
//     cout << &p << endl;
//     cout << *p << endl;
// }

// int main(){
    // int x = 10;
    // int y = 20;
    // int z = 30;
    // int *arr[] = {&x,&y,&z};
    // int i = 0;
    // cout << *arr[i] << endl;


    // int *ptr = 0;
    // int a = 10;///run time errors
    // *ptr = a;
    // cout << *ptr << endl;



    // char ch = 'a';
    // char *ptr = &ch;
    // ch++;     // ch = ch +1;  97+1 = b;
    // cout << *ptr << endl;


    // int a = 7;
    // int *c = &a;
    // c = c+1;
    // cout << a << " " << *c << endl;

    // int arr[] = {4,5,6,7};
    // int *p = (arr+1);
    // cout << *arr << endl;
    // cout << *p << endl;

    // char ch[] = "xyz";
    // char *c = &ch[0];
    // cout << c << endl;
    // cout << &c << endl;
 

    // char ch[] = "hello";
    // char *p = ch;
    // cout << ch[0] << " " << p[1] << endl;



    // void square(int *p){

    //     int a = 10;
    //     p = &a;
    //     *p = (*p) * (*p);

    // }

    
    // int main(){
    //     int a = 10;
    //     square(&a);
    //     cout << a << endl;
    //     return 0;
    // }




// void square(int &p){
//     p = p * p;
// }

// int main(){
//     int a = 10;
//     square(a);
//     cout << a << endl;  // This will output 100
//     return 0;
// }


   
//     void Q(int z){
//         z+=z;
//         cout << z << endl;

//     } 
//     void P(int *y){
//         int x = *y +2;
//         Q(x);
//         *y = x-1;
//         cout << x << endl;
//     }


//    int main(){
//     int x = 5;
//     P(&x);
//     cout << x << endl;
//     return 0;
//    }

//     return 0;
// }



    // int main(){


    // int a = 10;
    // int *p = &a;
    // int **q = &p;
    // int b = 20;
    // *q = &b;
    // (*p)++;
    // cout << a << " " << b << endl;

    // int p = 5;
    // int const *q = &p;
    // p++;
    // cout << p << endl;

    // int const p = 5;
    // cout << ++p << endl;//compile errors 

    // int x = 10;
    // int *ptr1 = &x;
    // int *ptr2 = ptr1;
    // cout << ptr1 << endl;
    // cout << &ptr1 << endl;
    // cout << ptr2 << endl;



    // int a = 32,*ptr = &a;
    // char ch = 'A', &cho = ch;
    // cho+=a;
    // *ptr+=ch;
    // cout << a << endl;
    // cout << ch << endl;


    // const int i = 20;
    // const int* const ptr = &i;
    // (*ptr)++;
    // int j = 15;//compliation error bcoz const are not change
    // ptr = &j;
    // cout << i <<  endl;




    // int arr[] = {4,5,6,7};
    // int *p = (arr + 7);
    // cout << *arr +10 << endl;
    // cout << *p << endl;


    // int a = 10,*pa, &ra;
    // pa = &a;
    // ra = a;//errors
    // cout << "a=" << ra << endl;


    // int a[] = {10,20,30,40,50};
    // int *p[] = {a,a+3,a+4,a+1,a+2};
    // int **ptr = p;

    // cout << ptr << endl;
    // ptr++;
    // cout << ptr << endl;
    // cout << ptr-p << " " << **ptr << endl;


    // int a[] = {10,20,30,40,50,60};
    // cout << (*(&a+1)) << endl; 
    // cout <<  *(&a) << endl;
    // cout << (*(&a+1) -  *(&a))  << endl;
    //  //to find the answer 6 howww




    // return 0;
    // }


    //Practice 
    // int main(){
    // float f = 10.5;
    // float p = 2.5;
    // float* ptr = &f;
    // cout << (*ptr)++ << endl;
    // cout << (*ptr) << endl;
    // cout << f<< endl;
    // *ptr = p;
    // cout << *ptr << " " << f << " " << p << endl;
    // }

    
#include <iostream>
using namespace std;
int main(){
  
    // int a = 10;
    // int *ptr = &a;
    // cout << a << endl;
    // cout << &a << endl;
    // cout << ptr << endl;
    // cout << *ptr << endl;
    // cout << &ptr << endl;
 
    //size of

    // int a = 5;
    // int *ptr = &a; //type of data are always same whether int,double,long etc
    // cout << sizeof(ptr) << endl;

    // char ch = 'q';
    // char *ptr1 = &ch;
    // cout << sizeof(ptr1) << endl;

    // long b = 10;
    // long *ptr2 = &b;
    // cout << sizeof(ptr2) << endl;

    //declaration 

    // int *ptr;     //bad practice because it store a garbage value of another address
    // cout << ptr << endl;
    

    //Good practice

    // int *ptr = 0;
    // cout << ptr << endl;

    //practice question 01

    // int a= 100;
    // int *ptr = &a;

    // a = a+1;
    // ptr = ptr+1;

    // cout << a << endl;
    // cout << &ptr << endl;
    // cout << ptr << endl;

    //practice question 02

    // int a = 100;
    // int *ptr = &a;
    
    // a = a+1;
    // *ptr = *ptr+1;
    // cout << a << endl;
    // cout << *ptr << endl;


    //practice question 03
    
    // int a = 100;
    // int *ptr = &a;
    // cout << a << endl;
    // cout << &a << endl;
    
    // cout << *ptr << endl;
    // cout << &ptr << endl;
    // cout << (*ptr)++ << endl;
    // cout << ++(*ptr) << endl;
    // cout << (*ptr/2) << endl;
    // cout << *ptr << endl;
    // cout << a << endl;
    // cout << (*ptr - 2) << endl;


    //practice question 04

    // int a = 5;
    // int *p = &a;
    // int *q = p;
    

    // cout << a << endl;
    // cout << &a << endl;
    // cout <<p <<endl;
    // cout << &p <<endl;
    // cout << *p <<endl;
    // cout << q << endl;
    // cout << &q << endl;
    // cout << *q << endl;


    //practice question 05

    // int arr[5] = {10,20,30,40,50};
    // int n = 5;

    // cout << arr << endl;
    // cout << &arr << endl;
    // cout << arr[0] << endl;
    // cout << 4[arr] << endl;
    // cout << &arr[0] << endl;
    // cout << *arr << endl;
    // cout << *arr + 1 << endl;
    // cout << *(arr)+ 1 << endl;
    // cout << *(arr+1) << endl;
    // cout << *(arr+2) << endl;
    // cout << *(arr+3) << endl;



    // 
    // int arr[5] = {1,2,3,4};
    // arr = arr +1; //Here, arr is treated as a constant pointer (int* const).
// You are trying to modify this constant pointer, which is not allowed
    // cout << arr << endl;

    // int arr[5] = {1, 2, 3, 4};
    // int* ptr = arr; // Create a modifiable pointer to the array
    // ptr = ptr + 1;  // Now ptr points to the second element of the array
    // cout << ptr << endl; // Prints the address of the second element
    // cout << *ptr << endl; // Prints the value at the second element (2)
    // return 0;


    // int arr[]={10,20,30,40};
    // int *p = arr;
    // int *q = arr + 1;

    // cout << arr << endl;
    // cout << &arr << endl;
    // cout << arr[0] << endl;
    // cout << &arr[0] << endl;
    // cout << p << endl;
    // cout << &p << endl;
    // cout << *p << endl;
    // cout << q << endl;
    // cout << &q << endl;
    // cout << q[0] << endl;
    // cout << *p+1 << endl;
    // cout << *(p)+2 << endl; 
 
    //Pointer in character question 1

    // char ch [50]="love";
    // char *cptr = ch;
    // cout << ch << endl;
    // cout << &ch << endl;
    // cout << ch[0] << endl;
    // cout << &cptr << endl;
    // cout << cptr << endl;
    // cout << *cptr << endl;//access only first character // l





    //Question No:2

    // char ch[50] = "statement";
    // char *cptr = &ch[0];
    // cout << ch << endl;
    // cout << &ch << endl;
    // cout << *(ch+3) << endl;
    // cout << ch[0] << endl;
    // cout << &cptr << endl;
    // cout << cptr << endl;
    // cout << *cptr << endl;
    // cout << *(cptr + 3) << endl;
    // cout << (cptr + 8) << endl;
    // cout  << cptr + 2 << endl;

    //Question No:03
    
    // char ch[10] = "asssdf";
    // char *cptr = ch;  //not use &ch because more address are accessing but char access only one char,it have 1 bytes
    //If ch is a string (like "love"), then ch already acts like a pointer to the first character of the string. You don’t need to use &ch because ch itself gives you the address of the first character.
    // cout << cptr << endl;
    


    return 0;
}
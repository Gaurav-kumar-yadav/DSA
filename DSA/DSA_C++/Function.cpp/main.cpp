#include <iostream>
using namespace std;




// char printname(string str){
//     for (int i = 0; i <5; i++)
//     {
//         cout << str << endl;
//     }
    
// }




// int main(){
//     printname("gaurav");
//     return 0;
// }
// int addnumber(int a, int b);

// int main(){
//     int a,b;
//     cout << "Enter the value of a:" << endl;
//     cin >> a;

//     cout << "Enter the value of b:" << endl;
//     cin >> b;
     
//    cout <<  addnumber(a,b) << endl;
    
// }

// int sum(int a,int b){
//     int sum;
//     sum = a+b;
//     return sum;
// }
// int main(){
//     int a,b;
//     cout << "Enter the value of a:" << endl;
//     cin >> a;
//     cout << "Enter the value of b:" << endl;
//     cin >> b;
//     cout << sum(a,b) << endl;
// }

// int addnumber(int a,int b){
//     int sum = a+b;
//     return sum;
// }



// void print(){
//     cout << "hii" << endl;
   
// }

// int main(){
//     cout << "inside in main" << endl;
//     print();

// }

// void max(int a,int b, int c){
//     if (a>b>c)
//     {
//        cout << "a is greater" << endl;
//     }
//     else if (b>c>a)
//     {
//         cout << "b is greater" << endl;
//     }
//     else{
//         cout << "c is greater" << endl;
//     }
//     return;
    
// }

// int main(){
//     max(3,4,5);
//     return 0;
// }

// void print(int n){
//     for (int i = 0; i < n; i++)
//     {
//         cout << i << endl;
//     }
    
// }




// int main(){
//     int n;
//     cout << "enter the number " << endl;
//     cin >> n;

//     print(n);
// }

// void even_odd(int num){
//     if (num%2==0)
//     {
//         cout << "This is even" << endl;
//     }
//     else{
//         cout << "This is odd" << endl;
//     }
// }


// int main(){
//     even_odd(6783);
//     return 0;
// }

// Practice


// int printname(int a , int b){
   
//    int temp = a;
//    a=b;
//    b = temp; 
//    cout << a << " " << b;
    
// }


// int main(){
//    int a=2;
//    int b=3;
  
//    int sum;
//    cout << "before swap a and b: " << a << b << " "<<endl;
//    sum = printname(a,b);
//    cout << "After swap a and b " << a << b << " "  <<endl;
//    return 0;
// }


// #include <iostream>
// using namespace std;

// void modifyValue(int &x) {
//     x = 10; // This change will affect the original value
// }

// int main() {
//     int a = 5;
//     modifyValue(a);
//     cout << a; // Output will be 10
//     return 0;
// }

// void swap_number(int &a, int &b){
//     int temp = a;
//     a = b;
//     b = temp;
    
// }
    
// int main(){
//     int a = 3;
//     int b = 10;
//     cout << " Before Swap  a and b :" << a << " " << b << endl;
//     swap_number(a,b);
//      cout << a << " " << b << endl;
   
// }
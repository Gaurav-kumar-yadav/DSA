#include<iostream>
#include<cmath>
#include<string>
#include<vector>
#include<stack>

using namespace std;

// class atack{
//     public:
//     int *arr;
//     int size;
//     int top1;
//     int top2;

//     atack(int size){
//         arr = new int[size];
//         this->size = size;
//         top1 = -1;
//         top2 = size;
//         for (int i = 0; i < size; i++)
//         {
//            arr[i] = 0;
//         }
        

//     }

//     void push1(int data){
//         if(top2 - top1 == 1){
//             cout << "overflow" << endl;
//             return;
//         }
//         else{
//         top1++;
//         arr[top1] = data; 
//         }
//     }
//     void push2(int data){
//         if(top2 - top1 == 1){
//             cout << "overflow" << endl;
//             return;
//         }
//         else{
        
//         top2--;
//         arr[top2] = data;
//         }
//     }
//     void pop1(){
//         if(top1 == -1){
//             cout << "underflow" << endl;
//             return;
//         }
//         else{
//         arr[top1] = 0;
//         top1--;
//         }
//     }
//     void pop2(){
//         if(top2 == size){
//             cout << "underflow" << endl;
//             return;
//         }
//         else{
//         arr[top2] = 0;
//         top2++;
//         }
//     }
//     void Print_stack(){
//         cout << endl;
//         cout << "top1:" << top1 << endl;
//         cout << "top2:" << top2 << endl;
//         for(int i = 0; i<size; i++){
//             cout << arr[i] << " ";

//         }
//         cout << endl;
//     }


// };

// int main(){
//     atack st(2);
//     st.Print_stack();
//     st.push1(10);
//     st.push2(100);
//     st.push2(200);
//     st.Print_stack();
       

// }



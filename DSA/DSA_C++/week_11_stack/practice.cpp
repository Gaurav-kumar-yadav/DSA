#include<iostream>
#include<stack>
using namespace std;

// class st_imple{
//     public:
//     int *arr;
//     int top;
//     int size;

//     st_imple(int size){
//         this->size = size;
//         top = -1;
//         arr = new int[size];
//     }
//     void push(int data){
//         if(top == size){
//             cout << "The stack is overflow:" << endl;
//             return;
//         }
//         else{
//         top++;
//         arr[top] = data;
//         }
//     }
//     void pop(){
//         if(top == -1){
//             cout << "The stack is underflow:" << endl;
//             return;
//         }
//         else{
//         top--;
//         }
//     }
//     int gettop(){
//         return arr[top];
//     }
//     int getsize(){
//         return top + 1;

//     }
//     void check_empty(){
//         if(top == -1){
//             cout<<"Stack is empty"<<endl;

//         }
//         else{
//             cout << "Stack is not empty"  << endl;
//         }
//     }
//     void print_number(){
//         cout << "The top is:" << top << endl;
//         cout << "Stack:";
//         for(int i= 0; i<getsize(); i++){
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }
// };


// int main(){
//     st_imple st(10);
   
//     st.pop();
//     st.print_number();
    
    

    
// }

// int main(){
//     string str = "gaurav";
//     stack<char>st;
//     for(int i = 0; i<str.size(); i++){
//         char ch = str[i];
//         st.push(ch);
//     }

//     while(!st.empty()){
//         cout << st.top() << " ";
//         st.pop();
//     }
// }
// int solve_fun(stack<int>&st,int mid){
//     if(mid == 1){
//         return st.top();
        
//     }

//     mid--;
//     int temp = st.top();
//     st.pop();
//     int ans = solve_fun(st,mid);
//     st.push(temp);
//     return ans;
    
// }

// int find_middle(stack<int>&st){
//     int size = st.size();
//     int mid = 0;
    
//     if(st.empty()){
//         cout << "The stack is empty:" << endl;
        

//     }
//     else{
        
//         if(size % 2 == 0){
//             mid = size/2;
//         }
//         else{
//             mid = (size/2)+1;
//         }
        
//     }
   
//     return solve_fun(st,mid);
    

// }

// int main(){
//     stack<int>st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);

//    int mid = find_middle(st);
//    cout << "The middle element is:" << mid << endl;
// }
// void insert_element(stack<int>&st,int element){
//     int size = st.size();
//     if(st.empty()){
//         st.push(element);
//         return;
         

//     }
//     size--;
//     int temp = st.top();
//     st.pop();
//     insert_element(st,element);
//     st.push(temp);
    
// }


// int main(){
//     stack<int>st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);
//     int element = 400;
//     insert_element(st,element);
//     while(!st.empty()){
//         cout << st.top() << endl;
//         st.pop();

//     }
// }
// class ptack{
//     public:
//     int *arr;
//     int size;
//     int top;
//     ptack(){
//         cout << "This is unparametrized construction:" << endl;
//     }
//     ptack(int size){
//         arr = new int[size];
//         this->size = size;
//         top=-1;
//     }
//     void push(int data){
//         if(top == size){
//             cout << "Overflow Condition:" << endl;
//         }
//         else{
//             top++;
//             arr[top] = data;
//         }
//     }
//     void pop(){
//         if(top==-1){
//             cout << "Underflow Condition:" << endl;
//         }
//         else{
//             arr[top] = 0;
//             top--;
//         }
//     }
//     void check_empty(){
//         if(top==-1){
//             cout << "Stack is empty:" << endl;
//         }
//         else{
//             cout << "Stack is not empty:" << endl;
//         }


//     }
//     int getsize(){
//         return top+1;
//     }
//     int gettop(){
//        if(top == -1){
//         return -1;
//        }
//        else{
//         return arr[top];
//        }
//     }
//     void print_num(){
//         cout << "printing Stack:";
//         cout << "Top element:" << gettop() << endl;
//         cout << "size:" << getsize() << endl;
//         for(int i = 0; i<getsize(); i++){
//             cout << arr[i] << " ";
//         }
//      }
// };


// int main(){
//     ptack st(2);
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.print_num();


    
    

// }


// int main(){
//     string ch ="gaurav";
//     stack<char>st;
//     for(int i = 0; i<ch.size(); i++){
//         char a= ch[i];
//         st.push(a);
//     }
//     while(!st.empty()){
//         cout << st.top();
//         st.pop();
//     }
// }

// void rec_call(stack<int>&st,int element,int size){
//    if(st.empty()){
    
//     return;
//    }
//    int temp = st.top();
//    st.pop();
//    rec_call(st,element,size);
//    st.push(temp);
    
//    return;

// }

// int main(){
//     stack<int>st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);
//     int element = 400;
//     int size = st.size();
    
//     rec_call(st,element,size);
//     while(!st.empty()){
//         cout << st.top() << endl;
//         st.pop();
//     }
    
    
// }

//Implement 2 stack in an array
class imple{
    public:
    int *arr;
    int size;
    int top1;
    int top2;

    imple(int size){
        this->size = size;
        arr = new int[size];
        top1 = -1;
        top2 = size;
    }
        

        void pushtop1(int data){
            if(top2 - top1  == 1){
                cout << "Stack 1 is full" << endl;
            }
            else{
                top1++;
                arr[top1] = data;
            }
        }
        void pushtop2(int data){
            if(top2 - top1 == 1){
                cout << "Stack 2 is full" << endl;
                return;
            }
            top2--;
            arr[top2] = data;
        }
        void poptop1(){
            if(top1 == -1){
                cout << "Stack 1 is empty" << endl;
                return;
            }
            else{
                arr[top1] = -1;
                top1--;
            }
        }
        
        void poptop2(){
            if(top2 == size){
                cout << "Stack 2 is empty" << endl;
            }
            else{
                arr[top2] = -1;
                top2--;
            }
        }
        int gettop1(){
            return arr[top1];
        }
        int gettop2(){
            return arr[top2];
        }
        
    void print(){
        cout << "Printing"<< endl;
        cout << "Top1:" << gettop1() << endl;
        cout << "Top2:" << gettop2() << endl;
        for(int i = 0; i<size; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    
};

int main(){
    imple st(5);
    st.pushtop1(10);
    st.pushtop1(20);
    st.pushtop2(100);
    st.pushtop2(200);
    st.pushtop2(300);
    st.pushtop2(400);
    st.poptop2();
    
    st.print();
}
#include<iostream>
#include<stack>   
using namespace std;

////C++ STL
// int main(){
//     //stack creation
//     stack<int>st;
//     //Insertion
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     //size check
//     cout<<"Size of stack is "<<st.size()<<endl;
//     //Remove
//     st.pop();
//     //Check Empty
//     if (st.empty())
//     {
//         cout << "Stack is Empty:" << endl;
//     }
//     else{
//         cout << "Stack is Not Empty:" << endl;
//     }

//     //To know the top element
//     cout << "Top element of stack is: " << st.top() << endl; 
    

// }

//Stack Implementation 
// class Stack{
//     public:
//     int *arr;//dynamic array baana be ke laggi pointer;
//     int size;//total size of array
//     int top;//index initialization ke lagii like i = 0 initial karai xe jena

//     Stack(int size){ 
//         arr = new int[size];//dynamic memory allocation 
//         this->size = size;
//         this->top = -1;//initial first starting me kauno element stack me na haii
//     }

//     //To push in stack
//     void push(int data){
//         //agar top index haii last taak chal jataii reaches upto last index 
//         //ohise aage index khali na haii called overflow
//         if (top == size-1)
//         {
//             cout << "Stack overflow condition:" << endl;
//         }
//         //push kare ke lagii top ke 1 step aage  and top index per data push kar
//         else{
//             top++;
//             arr[top] = data;
//         }
        
        
//     }
//     //Pop method
//     void pop(){
//         //if stack is empty agar stack khali haii taab
//         if (top == -1)
//         {
//             cout << "Underflow Condition:" << endl;
//             return;
//         }
//         else{
//             //top index per data delete karne ke liye
//             top--;
//         }
        
        
//     }
//     //To know the  top element in stack 
//     int getTop(){
//         //agar stack khali haii taab ta kaauno top element na haii
//         if (top == -1)
//         {
//             cout << "Stack is Empty:" << endl;
//             return -1;
//         }
//         //agar khai na haii taab top index cureently jaha haii return kar dee uu bala index
//         else{
//             return arr[top];
//         }
        
        
//     }
//     //To check  the stack is empty or not
//     bool isEmpty(){
//         if(top==-1){
//             return true;
//         }
//         else{
//             return false;
//         }
//     }
//     //To known the no.of element present in a stack
//     int getSize(){
//         //agar index 2 per haii taa total  size 3 haii so +1
//         return top+1;
//     }

//     void print(){
//         cout << "Top:" << top << endl;
//         cout << "Top Element:" << getTop() << endl;
//         cout << "Stack:";
//         for(int i = 0; i <getSize(); i++){
//             cout << arr[i] << " ";
//         }
//         cout << endl << endl;
//     }
// };

// int main(){
//     //Creation of stack
//     Stack st(8);

//     st.push(10);
//     st.print();

//     st.push(20);
//     st.print();

//     st.push(30);
//     st.print();

//     //To know the size
//     cout << "Size of Stack: " << st.getSize() << endl;
//     //To Know the top element
//     cout << "Top Element: " << st.getTop() << endl;


//     //To check overflow condtion

//     st.push(10);
//     st.print(); 

//     st.push(20);
//     st.print();

//     st.push(30);
//     st.print();

//     st.push(10);
//     st.print();

//     st.push(20);
//     st.print();

//     st.push(30);
//     st.print();

//     // To check Pop

//     st.pop();
//     st.print();

//     st.pop();
//     st.print();

//     st.pop();
//     st.print();

// }



//The odering of stack is reverse ordering (important)

// int main(){
//     string str = "hellojee";
//     stack<char>st;
//     for (int i = 0; i < str.length(); i++)
//     {
//         char ch = str[i];
//         st.push(ch);
//     }
//     cout << endl;
//     while (!st.empty())
//     {
//         cout << st.top();
//         st.pop();
//     }
//     cout << endl;
    
// }


//Classical question pattern 
// void solve(stack<int>&st,int &pos,int &ans){
//     //Base Case
//     if (pos == 1)
//     {
//         ans = st.top();
//         return;
//     }

//     //1 case haam solve kar baii
//     //->agar position 4 per haii mid then -- kar ke pos 3 then 2,1 jena one -er ataii onahite mid found
//     pos--;
//     //->store the number before pop 
//     int temp = st.top();
//     // pop the number
//     st.pop();

//     //Recursive call

//     solve(st,pos,ans);

//     //Backtracking
//     //returning me insert kar de saab pop bala element
//     st.push(temp);
    
// }


// int getMiddleElement(stack<int>&st){
//     int size = st.size();
//     if (st.empty())
//     {
//         cout << "stack is empty" << endl;
//     }
//     else{
//         int pos = 0;
//         //Odd case
//         if(size & 1){
//             pos = size/2 + 1;
//         }
//         //Even case
//         else{

//             pos = size/2;
//         }
//         int ans = -1;
//         solve(st,pos,ans);
//         return ans;
//     }
    
// } 
 
// int main(){
//     stack<int>st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);

//     int mid = getMiddleElement(st);
//     cout << "Middle Element:" << mid << endl;

// }


//Inserting at the bottom in the stack
// void insert_stack(stack<int>&st,int &element,int &size){
    
//     if(st.empty()){
//         st.push(element);
//         return;
//     }

//     //->1 case haam solve kar baii
//     size--;
//     int temp = st.top();
//     st.pop();
//     //->Bakki recursion 
//     insert_stack(st,element,size);
//     //->BACKTRACKING
//     st.push(temp);

    




// }

// int main(){
//     stack<int>st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);
//     //400 hmra last me insert kare ke haii
//     int element = 400;
//     int size = st.size();

//     insert_stack(st,element,size);

//     //jaab taak stack empty na hotaii taab taak print kar saab and print ke baad pop kar 
//     while(!st.empty()){
//         cout<<st.top()<<endl;
//         st.pop();
//     }
// }


//Reverse a stack usiing recursion
// void insert_stack(stack<int>&st,int &temp){
    
//     if(st.empty()){
//         st.push(temp);
//         return;
//     }

//     //->1 case haam solve kar baii
    
//     int teemp = st.top();
//     st.pop();
//     //->Bakki recursion 
//     insert_stack(st,temp);
//     //->BACKTRACKING
//     st.push(teemp);
//     return;

    




// }

// void reverse_stack(stack<int>&st){
//     if(st.empty()){
//         return;

//     }
//     int temp = st.top();
//     st.pop();
   
//     reverse_stack(st);

//     insert_stack(st,temp);
// }

// int main(){
//     stack<int>st;
//     int size = st.size();
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);
//     reverse_stack(st);
    
//     while(!st.empty()){
//         cout<<st.top() << " ";
//         st.pop();
        
//     }
// }

//Insert element in a sorted stack
// void insert_stack(stack<int>&st,int element){
//     if(st.empty()||element>st.top()){//most important galti kar baii
//         //Bhul jabaii akar stack empty haii taab vi taa insert kar ve kar vii so single element kar vi taab sorted raha be kar taii
//         st.push(element);
//         return;
//     }
    
//     int temp = st.top();
//     st.pop();
//     insert_stack(st,element);
//     st.push(temp);
//     return;
// }

// int main(){
//     stack<int>st;
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);
//     int size = st.size();
//     int element = 25;
//     insert_stack(st,element);
//     while(!st.empty()){
//         cout<<st.top() << " ";
//         st.pop();
//     }
// }

//sorted stack given element 2,10,25,1 etc
// void insert_stack(stack<int>&st,int element){
//     if(st.empty()||element>st.top()){//most important galti kar baii
//         //Bhul jabaii akar stack empty haii taab vi taa insert kar ve kar vii so single element kar vi taab sorted raha be kar taii
//         st.push(element);
//         return;
//     }
    
//     int temp = st.top();
//     st.pop();
//     insert_stack(st,element);
//     st.push(temp);
//     return;
// }

// void sorted_arry(stack<int>&st){
//     if(st.empty()){
//         return;
//     }
//     int temp = st.top();
//     st.pop();
//     sorted_arry(st);
//     insert_stack(st,temp);
// }

// int main(){
//     stack<int>st;
//     st.push(10);
//     st.push(2);
//     st.push(12);
//     st.push(25);
//     st.push(3);
//     int size = st.size();
    
//     sorted_arry(st);
//     while(!st.empty()){
//         cout<<st.top() << " ";
//         st.pop();
//     }
// }
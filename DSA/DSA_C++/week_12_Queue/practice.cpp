#include<iostream>
#include<vector>
#include<queue>
#include<deque>
using namespace std;



// int main(){
//     queue<int>q;
//     q.push(1);
//     q.push(2);
//     q.push(3);
//     q.push(4);

//     cout << "size of queue:" << q.size() << endl;
//     cout << "front :" << q.front() << endl;
//     cout << "Back:" << q.back() << endl;
//     if(!q.empty()){
//         cout << "Queue is not empty: " << endl;
//     }
//     else{
//         cout << "Queue is Empty:" << endl;
//     }
//     q.pop();
//     cout << "size of queue:" << q.size() << endl;
// }


// class que_ue{
//     public:
//     int *arr;
//     int size;
//     int rare;
//     int front;



//     que_ue(int size){
//         arr = new int[size];
//         this->size = size;
//         rare = -1;
//         front = -1;
//     }


//     void push(int data){
//         if(front == 0 && rare == size-1 || rare == front - 1){
//             cout << "Overflow condition:" << endl;
//         }
//         else if(front == -1 && rare == -1){
//             front++;
//             rare++;
//             arr[rare] = data;
//         }
//         else if(rare == size -1 && front!=0){
//             rare = 0;
//             arr[rare] = data;
//         }
//         else{
//             rare++;
//             arr[rare] = data;
//         }
//     }
//     void pop(){
//         if(front == -1 && rare == -1){
//             cout << "Underflow condition:" <<  endl;
//         }
//         else if(front == rare){
//             arr[front] = -1;
//             front=-1;
//             rare=-1;
//         }
//         else if(front == size-1){
//             front = 0;
//         }
//         else{
//             arr[front] = -1;
//             front++;
//         }
//     }
//     bool isEmpty(){
//         if(front == -1 && rare == -1){
//             return true;
//         }
//         else{
//             return false;
//         }
//     }

//     int getLength(){
//         return rare - front + 1;
//     }
//     int getFront(){
//         if(front == -1){
//             cout << "No element in the queue:" << endl;
//             return -1;
//         }
//         else{
//             return front;
//         }
//     }
//     int getRare(){
//         if(rare == -1){
//             cout << "No element in the queue:" << endl;
//             return -1;
//         }
//         else{
//             return rare;
//         }
//     }

//     void print(){
//         cout << "Front :" << getFront() << endl;
//         cout << "Rare :" << getRare() << endl;
//         cout << "Size of Queue:" <<getLength() << endl;
//         cout <<"Queue is Empty :" << isEmpty() << endl;
//         for (int i = 0; i < size; i++)
//         {
//             cout << arr[i] << " ";
//         }
//         cout << endl;
        
//     }
// };
// int main(){
//     que_ue q(3);
//     q.push(1);
//     q.push(2);
//     q.push(3);
//     q.pop();
//     q.pop();
//     q.push(100);
//     q.push(200);
//     q.push(300);
    
    
    
    
    
   
//     q.print();
    

// }

#include<iostream>
#include<vector>
#include<queue>
#include<deque>
using namespace std;

// int main(){
//     //Creation of queue
//     queue<int>q;
//     //Push operation of Queue
//     q.push(1);
//     //To get the size of queue
//     cout << "Size of Queue:" << q.size() << endl;
//     //To check the queue is empty or not
//     if(!q.empty()){
//         cout << "The Queue is not empty:" << endl;
//     }
//     else{
//         cout << "The queue is empty" << endl;
//     }
//     //pop operation 
//     q.pop();
//     //To get the size of queue after pop
//     cout << "Size of Queue:" << q.size() << endl;
//     //to check the queue is empty or not after pop 
//     if(!q.empty()){
//         cout << "The Queue is not empty:" << endl;
//     }
//     else{
//         cout << "The queue is empty" << endl;
//     }

// }



// int main(){
//     //Creation of queue
//     queue<int>q;
//     //Push operation of Queue
//     q.push(1);
//     q.push(2);
//     q.push(3);
//     q.push(4);
//     q.push(5);

//     //size of queue
//     cout << "The size of Queue:" << q.size() << endl;
//     //to check the queue is empty or not
//     if(!q.empty()){
//         cout << "The Queue is not empty:" << endl;
//     }
//     else{
//         cout << "The queue is empty" << endl;
//     }
//     cout << "Front element:" << q.front() << endl;
//     cout << "Last element:" << q.back() << endl;
//     q.pop();
//     cout << "Front element:" << q.front() << endl;
// }


// class Queue{
//     public:
//     int *arr;
//     int size;
//     int front;
//     int rare;

//     Queue(int size){
//         arr = new int[size];
//         this->size = size;
//         front = -1;
//         rare = -1;
//     }
//     void push(int data){
//         //Agar size full hogelaii then
//         if(rare == size - 1){
//             cout << "Queue is full or overflow:" << endl;
//         }
//         else if(rare == -1 && front == -1){
//             //empty case ->single case suru me insert kar ve taab front and 
//             //rare vii ++ kar ke per tauu kaila ki push ta rare se hojataii lekhin gar 
//             //haam uuu ek element ke pop kar baii taab na hotaii kailakii pop 
//             // front se hoelaii and font agar na kar baii ++ then front taa -1 per 
//             //raha jataii ta kahase pop hotaii
//             front++;
//             rare++;
//             arr[rare] = data; 
//         }
//         else{
//             //Normal case single xora ke kahivii insert kar 
//             rare++;
//             arr[rare] = data;
//         }
//     }
//     void pop(){
//         //agar front = -1 and rare = -1 per haii and haam remove kare la
//         //chahi xii taab ta underflow kaila ki element na haii and remove karela chahi xii
//         if(front == -1 && rare == -1){
//             cout << "Queue is empty or underflow:" << endl;
//         }
//         else if(front == rare){
//             //single element haii and suru me insert kar deliyaii 10 and haam 10 
//             //ke remove kare la chahixii then 
//             arr[front] = -1; //10 wala per -1 put kar dee or not your interest
//             front = -1;
//             rare = -1;
//         }
//         else{
//             //Normal case
//             arr[front] = -1;
//             front++;
//         }
//     }
//     bool isempty(){
//         if(front == -1 && rare == -1){
//             return true;
//         }
//         else{
//             return false;
//         }

//     }
//     int getsize(){
//         if(front == -1 && rare == -1){
//             return 0;
//         }
//         else{
//             return rare - front + 1;
//         }
//     }

//     int getfront(){
//         if(front == -1){
//             cout << "No element in the queue,cannot give front element:" << endl;
//             return -1;
//         }
//         else{
//             return arr[front];
//         }
//     }
//     int getrear(){
//         if(rare == -1){
//             cout << "No element in the queue,cannot give rear element:" << endl;
//             return -1;
//         }
//         else{
//             return arr[rare];
//         }
//     }

//     void print(){
//         cout << "Printing Queue:" << endl;
//         for(int i = 0; i<size; i++){
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }
// };

// int main(){
//     Queue q(5);
//     q.push(10);
//     q.push(20);

//     q.push(30);
//     q.push(40);
//     q.push(50);
//     q.print();
//     q.pop();
//    cout << "The front is:" <<q.getfront() << endl;
//    cout << "The rare is:" << q.getrear() << endl;
   

   
// }


//Circular Queue

// class Cqueue{
//     public:
//     int *arr;
//     int front;
//     int rare;
//     int size;

//     Cqueue(int size){
//         this->size = size;
//         arr = new int[size];
//         front = -1;
//         rare = -1;

//     }
//     void push(int data){
//         //Case1:Overflow
//         //Yaha galti kar baii rare == front -1 agar na likha baii taab insert
//         //kar tee jabaii tabb purana insert kaile rahabaiii jaona saab overlap hotaii 
//         //new insert wala se so apply this condition to prevent it;
//         if(front == 0 && rare == size -1 || rare == front -1){
//             cout << "Queue is full" << endl;
//             return;
//         }
//         //Case2:single Case
//         else if(front == -1 && rare == -1){
//             front++;
//             rare++;
//             arr[rare] = data;
//         }
//         //Case3:circular Queue 
//         else if(rare == size -1 && front!=0){
//             rare = 0;
//             arr[rare] = data;
//         }
//         //Case4:Normal
//         else{
//             rare++;
//             arr[rare] = data;
//         }
//     }
//     void pop(){
//         //Case1:Underflow
//         if(front == -1 && rare == -1){
//             cout << "Underflow condit:" << endl;
//             return;
//         }
//         //Case2:Single element
//         else if(front == rare){
//             arr[front] == -1;
//             front = -1;
//             rare = -1;
//         }
//         //Case3:circular Queue
//         else if(front == size -1){
//             front = 0;
//         }
//         //Normal Case:
//     else{
//         arr[front] = -1;
//         front++;
//     }
        
//     }
//     void display(){
//         cout << "Printing Queue:" << endl;
//         cout << "front:" << front << " " << "Rare:" << rare << endl;
//         for(int i = 0; i<size; i++){
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }
    

// };

// int main(){
//     Cqueue s(5);
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.push(40);
//     s.push(50);
//     s.push(60);
//     s.display();
//     s.pop();
//     s.display();
//     s.push(100);
//     s.display();
//     s.push(70);
//     s.display();

    
// }


//Doubly ended Queue

// int main(){
//     deque<int>qt;
//     qt.push_back(10);
//     qt.push_back(20);
//     qt.push_front(30);
//     qt.pop_back();
//     qt.pop_front();
//     cout << "Front:" << qt.front() << endl;
//     cout << "Back:" << qt.back() << endl;


// }
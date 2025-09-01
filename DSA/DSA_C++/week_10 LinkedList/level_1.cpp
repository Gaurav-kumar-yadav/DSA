#include <iostream>
#include <vector>
#include <string>
using namespace std;



// class Node{
//     public:
//     int data;
//     Node *next;

//     Node(){
//         cout << "This is Default constructor:" << endl;
//         this->data = data;
//         this->next = NULL;
//     }
//     Node(int data,int next){
//         cout << "This is Parameterized constructor:" << endl;
//         this->data = data;
//         this->next = NULL;
//     }
// };
// int main(){
//     Node hero(24,20);
    
// }

// class node{
//     public:
//     int data;
//     node* next;

//     node(){
//         cout<<"construction called" << endl;
//         this->next = NULL;

//     }

//     node(int data){
//         cout<<"construction called 1" << endl;
//         this->data = data;
//         this->next = NULL;
//     }
// };

// void printLL(node* head){
//     node* temp = head;//make a new pointer or temporary pointer;

//     while (temp != NULL)//temp->next != NULL this condition me last node  not print
//     {
//         cout << temp->data << "->";//10,20 ..print
//         temp = temp -> next;//temp ke next box per leke jaii laii
//     }
//     cout << endl;
// }


// int main(){

//     //creation of node
//     // node a;//static allocation

//     node *first = new node(10);//Dynamic allocation
//     node *second = new node(20);//Parameterized constructor  
//     node *third = new node(30);
//     node *fourth = new node(40);
//     node *fifth = new node(50);
    

//     first->next = second;//pointing one node to another detail in copy
//     second->next = third;
//     third->next = fourth;
//     fourth->next = fifth;
//     fifth->next = NULL;
    

//     node *head = first; // head me first ke address rakha dee

//     cout << "Printing the entire LL:" << endl;
//     printLL(head);//call kaile haiii


//     return 0;
// }



//Print the length of linked list 

// class node{
//     public:
//     int length;
//     node* next;

//     node(){
//         cout << "This is a default constructor:" << endl;
//         this->next = NULL;
//     }
//     node(int length){
//         this->length = length;
//         this->next = NULL;//compulsory to initial the NULL;
        
//         cout << this->length << " ";
//     }
//  };

//  void printcount(node* head){
//     node* temp =head;
//    int length = 0;
//     while (temp != NULL)
//     {
//         length++;
//         temp = temp->next;
        
//     }
//     cout << endl;
//     cout << "The length of the linked list is: " << length << endl;
    
    
//  }

//  int main(){
//     node *first = new node(10);//Dynamic allocation
//     node *second = new node(20);//Parameterized constructor  
//     node *third = new node(30);
//     node *fourth = new node(40);
//     node *fifth = new node(50);

//     first->next = second;//pointing one node to another detail in copy
//     second->next = third;
//     third->next = fourth;
//     fourth->next = fifth;
    

//     node *head = first;
//     printcount(head);

//    return 0;
// }


//Insertion at Head

// class node{
//     public:
//     int data;
//     node* next;

//     node(){
//         cout << "This is a default constructor:" << endl;
//         this->data = data;
//         this->next = NULL;
//     }
//     node(int data){

//         this->data = data;
//         this->next = NULL;//compulsory to initial the NULL;
        
        
//     }
//  };
//   void printLL(node* head){
//     node* temp = head;//make a new pointer or temporary pointer;

//     while (temp != NULL)//temp->next != NULL this condition me last node  not print
//     {
//         cout << temp->data << "->";//10,20 ..print
//         temp = temp -> next;//temp ke next box per leke jaii laii
//     }
//     cout << endl;
// }

// void insertAtHead(node* &head,int data){//pass by reference make a mistake
//     //Create a new node
//     node* newNode = new node(data);
//     //point the new node to the head
//     newNode->next = head;
//     //update the head to the new node
//     head = newNode;
// }
    


//  int main(){
//     node *first = new node(10);//Dynamic allocation
//     node *second = new node(20);//Parameterized constructor  
//     node *third = new node(30);
//     node *fourth = new node(40);
//     node *fifth = new node(50);

//     first->next = second;//pointing one node to another detail in copy
//     second->next = third;
//     third->next = fourth;
//     fourth->next = fifth;
//     fifth->next = NULL;//last node next should be NULL
    

//     node *head = first;
//     cout << endl;
//     cout << "Printing the entire LL :" << endl;
//     printLL(head);//before 10,20,30,40,50

    
//     insertAtHead(head,400);//Insert a 500 
//     printLL(head);//after 500,10,20,30


//    return 0;
// }


//For Practice  but revision is compulsory 

//To understand Linked List

// class Node{
//     public:
//     int data;
//     Node* next;

//     Node(){
//         cout << "I am a default constructor:" << endl;
//         this->next = NULL;
//     }

//     Node(int data){
//         cout << "I am a parametrized constructor:" << endl;
//         this->data = data;
//         this->next = NULL;
//     }


// };

// int main(){
//     Node a;//Static Memory allocation
//     Node *first = new Node;//Dynamic Memory allocation
// }



//Another part to print LL

// class Node{
//     public:
//     int data;
//     Node* next;

//     Node(){
//         cout << "I am a default constructor:" << endl;
//         this->next = NULL;
//     }

//     Node(int data){
        
//         this->data = data;
//         this->next = NULL;
//     }


// };

// void printLL(Node* head){ 
//     Node *temp = head;//To make a new temporary pointer to traverse 
//                         //and print a number 
//     while(temp != NULL){
//         cout << temp->data << "->";//print 10 then temp = temp -> next ke matlab next node print 20 and so on
//         temp = temp->next; 
//     }
//     cout << endl; 
    
// }

// int main(){
   
//     Node *first = new Node(10);//Dynamic Memory allocation
//     Node *second = new Node(20);
//     Node *third = new Node(30);
//     Node *fourth = new Node(40);
//     Node *fifth = new Node(50);


//     first->next = second;
//     second->next = third;
//     third->next = fourth;
//     fourth->next = fifth;
//     //Linked List create ho chuka haii

//     Node * head = first;
//     printLL(head);


// }

// Find the length in node 

    // class Node{
    //     public:
    //     int data;
    //     Node *next;

    //     Node(){
            
    //         this->data = data;
    //         this->next = NULL;
    //     }

    //     Node(int data){
            
    //         this->data = data;
    //         this->next = NULL;

    //     }

    // };
    // void printNumber(Node *head){
    //     int count = 0;
    //     Node *temp = head;
    //     while(temp != NULL){
    //        count++;
    //         temp = temp->next;
    //     }
    //     cout << "Total Number is:" << count << endl;
    // }

    // int main(){
    //     Node *first = new Node(10);
    //     Node *second = new Node(20);
    //     Node *third = new Node(30);
    //     Node *fourth = new Node(40);
    //     Node *fifth = new Node(50);

    //     first->next = second;
    //     second->next = third;
    //     third->next = fourth;
    //     fourth->next = fifth;
    //     fifth->next = NULL;

    //     Node *head = first;

    //     printNumber(head);
    // }


    //Important Question must solve 

    // class Node{
    //     public:
    //     int data;
    //     Node *next;

    //     Node(){
    //         // cout << "This is default:" << endl;
    //         this->data;
    //         this->next = NULL;

    //     }
    //     Node(int data){
    //         // cout << "This is parametrized const:" << endl;
    //         this->data = data;
    //         this->next = NULL;

    //     }
    // };
    // void printLL(Node *head){
    //     Node *temp = head;
        
    //     while(temp != NULL){
    //         cout << temp->data << "->";
    //         temp = temp->next;
    //     }

    // }

    // //To get the length
    // int getLength(Node *head){
    //     Node* temp = head;
    //     int length = 0;
    //     while (temp!=  NULL)

    //     {
    //         length++;
    //         temp = temp->next;
    //     }
    //     return length;
        
    // }

    // // Insert at head
    // void insert_number_head(Node* &head,Node* &tail,int data){
    //     //Catch pass by reference &head 
    //     if(head == NULL){//Empty case
    //     //Create a new Node
    //     Node * newNode = new Node(data);
    //     //update the head means newnode ke head bana de 
    //     head = newNode;//both head and tail lies in same element 
    //     tail = newNode;//when a single element in LL;
    //     }

    //     else{
    //           //Step1:Creation of new Node
    //    Node *newNode = new Node(data);

    //    //Step2:Attach new node to head node
    //    newNode->next = head;

    //    //Step3:head node second number per aagelaii ako node first me create kaila ke baad
    //    // so head node ke first per labe ke lagii(update head)
    //    head = newNode;
    //     }
      
    // }

    // //Insert at tail


    // void insert_number_tail(Node* head,Node* tail,int data){
    //      //Catch pass by reference &head 
    //     if(head == NULL){//Empty case
    //     //Create a new Node
    //     Node * newNode = new Node(data);
    //     //update the head means newnode ke head bana de 
    //     head = newNode;//both head and tail lies in same element 
    //     tail = newNode;//when a single element in LL;
    //     }

    //     else{
    //           //Step1:Creation of new Node
    //    Node *newNode = new Node(data);

    //    //Step2:Attach new node to head node
    //    tail->next = newNode;

    //    //Step3:head node second number per aagelaii ako node first me create kaila ke baad
    //    // so head node ke first per labe ke lagii(update head)
    //    tail = newNode;

    //     }
        
    // }


    // //Insert At any Position

    // void insert_At_Position(Node* &head,Node* &tail,int data,int position){
       
    //     int length = getLength(head);
    //      if (position <= 1){
    //         //Insert at head
    //         insert_number_head(head,tail,data);

    //     }

    //    else if (position > length)
    //     {
    //         insert_number_tail(head,tail,data);
    //     }
        

    //     //Now insert at middle at any point
    //     else{
    //           //Step1:Create a new node
    //           Node *newNode = new Node(data);

    //           //Step2:Traverse prev and curr to position

    //           Node* prev = NULL;
    //           Node* curr = head;
    //           while (position != 1)
    //           {
    //             prev = curr;
    //             curr = curr->next;
    //             position--;
    //           }

    //           //Step3: head ke previous kar dee aa link kar newnode ke saath
    //           prev->next = newNode;

    //           //Step4:newNode se current node ke link kar
    //           newNode->next = curr;
              


    //         }
        
        
        
    // }

    // int main(){
    // // // //     //For better practice (good approach)

    //     Node* head = NULL;
    //     Node* tail = NULL;
    //     insert_number_head(head,tail,40);
    //     insert_number_head(head,tail,30);
    //     insert_number_head(head,tail,20);
    //     insert_number_head(head,tail,10);
        
    //     // insert_number_tail(head,tail,70);//last me 70 haii taab 70 print hotaii
    //     insert_At_Position(head,tail,52,4);

    //     printLL(head);







    // // // // //To write this code for understanding first run this code to understand (first solve by this below approach)

    // // //     Node *first = new Node(20);
    // // //     Node *second = new Node(30);
    // // //     Node *third = new Node(40);
    // // //     Node *fourth = new Node(50);


    // // //     first->next = second;
    // // //     second->next = third;
    // // //     third->next = fourth;
    // // //     fourth->next = NULL;


    // // //     Node*head = first;
    // // //     Node*tail = fourth;
    // // //     //Call print number without calling head and tail
    // // //     printLL(head);
    // // // //     //Call head function
    // // //     insert_number_head(head,tail,200);
    // // //     cout << endl;
    // // //     printLL(head);
    // // // //     //Call Tail function
    // // //    insert_number_tail(head,tail,100);
    // // //    cout << endl;
    // // //    printLL(head);

    // }




    
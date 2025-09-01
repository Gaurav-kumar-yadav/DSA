#include <iostream>
#include <vector>
#include <string>
using namespace std;




// //Insertion ke same all part bakki deletion ke program;
// class Node{
//         public:
//         int data;
//         Node *next;

//         Node(){
//             // cout << "This is default:" << endl;
//             this->data;
//             this->next = NULL;

//         }
//         Node(int data){
//             // cout << "This is parametrized const:" << endl;
//             this->data = data;
//             this->next = NULL;

//         }

//         ~Node(){
//             cout << "Destructor call for:" << this->data << endl; 
//         }
//     };
//     void printLL(Node *head){
//         Node *temp = head;
        
//         while(temp != NULL){
//            cout  << temp->data << "->";
//             temp = temp->next;
//         }

//     }
//     //To find the length of Linked List
//     int findLength(Node* head){
//         int len = 0;
//         Node *temp = head;
//         while (temp != NULL){
//             len++;
//             temp = temp->next;
//         }
//         return len;
//     }

//     //Insert at head
//     void insert_number_head(Node* &head,Node* &tail,int data){
//         //Catch pass by reference &head 
//         if(head == NULL){//Empty case
//         //Create a new Node
//         Node * newNode = new Node(data);
//         //update the head means newnode ke head bana de 
//         head = newNode;//both head and tail lies in same element 
//         tail = newNode;//when a single element in LL;
//         }

//         else{
//               //Step1:Creation of new Node
//        Node *newNode = new Node(data);

//        //Step2:Attach new node to head node
//        newNode->next = head;

//        //Step3:head node second number per aagelaii ako node first me create kaila ke baad
//        // so head node ke first per labe ke lagii(update head)
//        head = newNode;
//         }
      
//     }

//     // //Insert at tail


//     void insert_number_tail(Node* &head,Node* &tail,int data){
//          //Catch pass by reference &head 
//         if(head == NULL){//Empty case
//         //Create a new Node
//         Node * newNode = new Node(data);
//         //update the head means newnode ke head bana de 
//         head = newNode;//both head and tail lies in same element 
//         tail = newNode;//when a single element in LL;
//         }

//         else{
//               //Step1:Creation of new Node
//        Node *newNode = new Node(data);

//        //Step2:Attach new node to head node
//        tail->next = newNode;

//        //Step3:head node second number per aagelaii ako node first me create kaila ke baad
//        // so head node ke first per labe ke lagii(update head)
//        tail = newNode;

//         }
        
//     }


//     // //Insert At any Position

//     void insert_At_Position(Node* &head,Node* &tail,int data,int position){
//         if (position <= 1)
//         {
//             insert_number_head(head,tail,data);
//         }
//         int length = findLength(head);

//         if (position > length){
//             //Insert at tail
//             insert_number_tail(head,tail,data);

//         }

//         else{

//             Node* newNode = new Node(data);
        
//             Node *prev = NULL;
//             Node * curr = head;

//             while (position != 1)
//             {
//                 prev = curr;
//                 curr = curr ->next;
//                 position--;
//             }
            
//             prev->next = newNode;
//             newNode->next = curr;
//         }


        
        
        
//     }

    


// void delete_number(Node* &head,Node* &tail,int position){

//     //To find the total length of a node
//      int length = findLength(head);
//     //empty linked list
//     if (head == NULL) 
//     {
//         cout << "Cannot delete,bcoz LL is empty:" << endl;
//         return;
//     }

//     //for single Linked List
//     if (head == tail)
//     {
//         Node* temp = head;
//         delete temp;
//         head = NULL;
//         tail = NULL;
//         return;
//     }
    
//     if (position == 1)
//     {
//        //pos ==1 means head node 1st position per haii
//        //head ke delete kar and pos == 2 bala aba head hotaii
//        //ohi see alag se handle kare parait haii same tail me vii
       
//        //Step 1:Initial head ke temp kar
//        Node* temp = head;
//        //Step 2:Head ke pos 1 pase pos 2 per kar
//        head = temp->next;
//        //Step 3:Pointing kar rahal haii -> arrow bala  jekara NULL kar
//        temp->next = NULL;
//        //Step 4: dynamic memory allocation me automatically deallocate 
//        //na hoelaii okar kare ke parai laii
//        delete temp; //hamesa destructor call garxa


//     }
//     else if (position >= length)
//     {
//         //last node ke delete kar de 

//         //Step 1: Find previous second last Node   
//         Node* prev = head;
//         while(prev->next != tail){
//             prev = prev -> next; 
//         }

//         //Step 2: NULL point kar aba previous node ke 
//         prev->next = NULL;
//         //isolate hogelaii tail (last node) okara delete kar sakaii xii

//         //Step 3:dellocate memory delete kar
//         delete tail;

//         //Step 4:Update tail last node to second last node
//         tail = prev;
//     }
//     else{
//         //delete any position ke liye or middle bicha ke
//         Node* prev = NULL;//suru me prev ke null;
//         Node* curr = head;//curr ke delete hotaii jaona taar kar point
//         //Step1: traverse kar taii kaun delete kar taii
//         while (position != 1)//jaab taak position 1 na hotaii
//         {
//             prev = head;
//             curr = head->next;
//             position--;
//         }
//         // Step2:suppose 40 delete kar taaii 30 aa 50 link kar taii
//         prev ->next = curr->next;

//         //Step3:suppose 40 delete hoe bala haii jaona ke tu null point kar 

//         curr ->next = NULL;

//         //Step3:delete curr;

//         delete curr;
        
//     }
    
    
// }

//     int main(){
//     //     //For better practice

//         Node* head = NULL;
//         Node* tail = NULL;
//         insert_number_head(head,tail,50);
        
        
//         delete_number(head,tail,2);
//         printLL(head);

//     }



//Doubly Linked List

// class Node{
//     public:
//     int data;
//     Node* prev;
//     Node* next;

//     Node(){
//         this->prev = NULL;
//         this->next = NULL;
//     }

//     Node(int data){
//         this->data = data;
//         this->prev = NULL;
//         this->next = NULL;
//     }
//     ~Node(){
//         cout << "Destructor called:" <<this->data << endl;
//     }
// };

// //Print a node in Doubly linked list
// void printLL(Node* head){
//     Node* temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << "->";
//         temp = temp->next;
//     }
//     cout << "NULL";
    
// }

// //Print total length

// int findlength(Node* &head){
//     int length = 0;
//     Node* temp = head;
//     while (temp != NULL)
//     {
//         length++;
//         temp = temp->next;
//     }
//     return length;
// }
//     //Insert at head
// void insert_at_head(Node* &head,Node* &tail,int data){

//     //If Linked list empty
//    if (head == NULL)
//    {
//     //Create a newNode
//     Node* newNode = new Node(data);
//     //Single LL me head aa tail both lies on same LL Node 
//     head = newNode;
//     tail = newNode;

//    }

//    else{
//      //Step1:Create a newNode
//     Node* newNode = new Node(data);

//     //Step2:Link kar head ke prev to newNode

//     head->prev = newNode;

//     //Step3:Link kar newNode ke next head per

//     newNode -> next = head;

//     //Step4:Update head kar
//     head = newNode;
//    }

   
   

// }

// //Insert at tail

//    void insert_at_tail(Node* &head,Node* &tail,int data){
//     //If Linked list empty
//     if (head == NULL){
//         //Create a newNode
//         Node* newNode = new Node(data);
//         //Single LL me head aa tail both lies on same LL Node
//         head = newNode;
//         tail = newNode;
//     }

//     else{
//         //Step1:Create a newNode
//         Node* newNode = new Node(data);
//         //Step2:Link kar tail ke next se newNode taak
//         tail->next = newNode;
//         //Step3:Link kar newNode ke prev se tail taak
//         newNode->prev = tail;
//         //Step4:Update tail
//         tail = newNode;
//     }

//    }

//    void insert_at_middle(Node* &head,Node* &tail, int data,int position){

//      //If Linked list empty
//     if (head == NULL){
//         //Create a newNode
//         Node* newNode = new Node(data);
//         //Single LL me head aa tail both lies on same LL Node
//         head = newNode;
//         tail = newNode;
//     }
   
//     else{
//         int length = findlength(head);
//         if (position == 1)
//     {
//         insert_at_head(head,tail,data);
//     }
//         else if (position >length)
//     {
//        insert_at_tail(head,tail,data);
//     }
//     else{
//         //Step1:Create a newNode
//         Node* newNode = new Node(data);
//         //Step2:Traverse kar newNode taak jaaha insert kare bala xee
//         Node* prev = NULL;
//         Node* curr = head;

//         while (position != 1)
//         {
//             prev = curr;
//             curr = curr->next;
//             position--;
//         }
//         //Step3:Link kar prev ke next se newNode taak
//         prev->next = newNode;
//         //Step4:Link kar newNode ke prev se prev taak
//         newNode->prev = prev;
//         //Step5:Link kar newNode ke next se curr taak
//         newNode->next = curr;
//         //Step6:Link curr ke prev se newNode taak
//         curr->prev = newNode;
        
//         }
//     }
    
    
//    }

//    //Delete from head,tail and at middle in a single function

//    void delete_at_middle(Node* &head,Node* &tail,int position){
//     int length = findlength(head);//To find the total length

//     //If LL is Empty
//     if (head == NULL){
//         cout << "Please,Enter a valid LL" << endl;
//         return;
//     }
//     //If LL has only one node or single Node
//     if (head == tail)
//     {
//         Node* temp = head;//head ke temp bana deee
//         delete temp;//delete kar 
//         head = NULL;//head and tail both null hojataii delete kaila ke baad
//         tail = NULL;
//         return;
//     }
    

//     if (position ==1)
//     {
//         //Step1:head ke temp kar dee
//         Node* temp = head;
//         //Step2:head ke 1 step aage kar dee 2nd position per
//         head = head->next;
//         //Step3:Isolate kar ke laggi temp ke next null kar
//         temp->next = NULL;
//         //Step4:head ke prev vii null kar
//         head->prev = NULL;
//         //Step5:delete kar temp
//         delete temp;
//     }

//     else if (position == length)

//     {
//         //Step1:Tu traverse vii kar sakaii xe jena tu while looop laga ke 
//         //single LL me traverse karaita rahale lekin ee me direct back jasakaii
//         //see
//         Node* prev = tail->prev;//ena kar ke tail ke just eka step back jasakaii xee
//         //Step2:prev ke next null kar
//         prev->next = NULL;
//         //Step3:tail ke prev null kar
//         tail->prev = NULL;
//         //Step4:delete kar tail
//         delete tail;
//         //Step5:tail update kar
//         tail = prev;

//     }

//     else{
//         //Step1:set prev,curr and nextNode using traversal same as singe LL
//         Node* prev = NULL;
//         Node* curr = head;
//         while (position != 1)
//         {
//             prev = curr;
//             curr = curr->next;
//             position--;
//         }
        
//         Node* nextNode = curr->next;//set or find next node prev and curr already set 
//         //Step2:prev ke next nextNode ke saath link kar
//         prev->next = nextNode;
//         //Step3:Make current ke prev node to NULL
//         curr->prev = NULL;
//         //Step4:Link nextNode ke prev prev ke saath
//         nextNode->prev = prev;
//         //Step5:Curr next ke null kaar
//         curr->next = NULL;
//         //Step6:delete curr
//         delete curr;



//     }
    
//    }

// int main(){
//     Node* head = NULL;
//     Node* tail = NULL;

//     insert_at_head(head,tail,50);
//     insert_at_head(head,tail,40);
//     insert_at_head(head,tail,30);
//     insert_at_head(head,tail,20);
//     insert_at_head(head,tail,10);   
//     printLL(head);
//     cout << endl;
//     // insert_at_middle(head,tail,1000,6);

//     // printLL(head);

//     delete_at_middle(head,tail,4);
//     printLL(head);
    



//     return 0;


// }


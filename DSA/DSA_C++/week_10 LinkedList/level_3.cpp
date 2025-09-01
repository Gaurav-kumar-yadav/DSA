#include<iostream>
using namespace std;

//Reverse a Linked List
// class Node{
//     public:
//     int data;
//    Node* prev = NULL;
//     Node* next;
//     Node(){
//         this->data = data;
//         this->next = NULL;
//        this->prev = NULL;
       
//     }
//     Node(int data){
//         this->data = data;
//         this->next = NULL;
//         this->prev = NULL;
        
//     }


// }; 
// void PrintLL(Node* head){
//     Node *temp = head;
//     while(temp != NULL){
//         cout<<temp->data<<"->";
//         temp = temp->next;
//     }
//     cout<<"NULL"<<endl;
// }
// void ReverseLL(Node* &head){
//     Node *prev = NULL;
//     Node * curr = head;
//     while (curr != NULL)
//     {
//         //Step2:jaab track lost yani kii current ke aage badhe ke laggii
//         //taab variable next bana ek store kar dee
//         Node* next = curr->next;
//         //Step1:current ke next ke prev kar like 10 ke 20 ke link
//         //link ke back karr prev ke ora and okara baad 20 se 30 ke link
//         // khatam hojtaii
//         curr->next = prev;
//         //Step3:prev ko curr ke aage badhaa
//         prev = curr;
//         //Step4:curr ko next ke aage badhaa
//         curr = next;
//     }
//     //Step5:At last me current NULL per rahataii and prev 40 per 

//     //haii so basically 40 prev aba head bana jataii reverse kar
//     head = prev;
// }

// int main(){
//     Node* first = new Node(10);
//     Node* second = new Node(20);
//     Node* third = new Node(30);
//     Node* fourth = new Node(40);

//     first-> next = second;
//     second->next = third;
//     third->next = fourth;
//     fourth->next = NULL;

//     Node* head = first;

//     PrintLL(head);
//     ReverseLL(head);
//     PrintLL(head);
// }

//Reverse Using Recursion 



// class Node {
// public:
//     int data;
//     Node* prev;
//     Node* next;

//     Node() {
//         this->data = 0;
//         this->next = NULL;
//         this->prev = NULL;
//     }

//     Node(int data) {
//         this->data = data;
//         this->next = NULL;
//         this->prev = NULL;
//     }
// };

// void PrintLL(Node* head) {
//     Node *temp = head;
//     while(temp != NULL) {
//         cout << temp->data << "->";
//         temp = temp->next;
//     }
//     cout << "NULL" << endl;
// }

// Node* reverseUsingrec(Node* &prev, Node* &curr) {
//     // Base Case
//     if (curr == NULL) {
//         return prev;//return prev because current null per jataii and prev 40 per rahataii ohise return prev
//     }
//     // Step 2: Save the next node
//     Node* next = curr->next;

//     // Step 1: Reverse the current node's pointer
//     curr->next = prev;

//     // Step 3: Move prev to curr
//     prev = curr;

//     // Step 4: Move curr to next
//     curr = next;

//     // Recursively reverse the rest of the list
//     return reverseUsingrec(prev, curr);
// }

// int ReverseLL(Node* &head) {
//     Node *prev = NULL;
//     Node *curr = head;
//     head = reverseUsingrec(prev, curr);
// }

// int main() {
//     Node* first = new Node(10);
//     Node* second = new Node(20);
//     Node* third = new Node(30);
//     Node* fourth = new Node(40);

//     first->next = second;
//     second->next = third;
//     third->next = fourth;
//     fourth->next = NULL;

//     Node* head = first; 

//     PrintLL(head);
//     ReverseLL(head);
//     PrintLL(head);

//     return 0;
// }


//Middle of a Linked List


// class Node{
//     public:
//     int data;
//     Node* next = NULL;

//     Node(){
    
//         this->next = NULL;
//     }
//     Node(int data){
//         this->data = data;
//         this->next = NULL;
//     }
// };

// void PrintNode(Node* &head){
//     Node* temp = head;
//     while(temp!=NULL){
//         cout<<temp->data<<"->";
//         temp = temp->next;
//     }
//     cout << "NULL";
// }

// int findLength(Node* &head){
//     int length = 0;
//     Node* temp = head;
//     while(temp!=NULL){
//         length++;
//         temp = temp->next;
//     }
//     return length;
// }

// Node* find_middleNode(Node* &head){//return kare me function bana vee ke hai 
// //taab Node* find_middleNode(Node* &head) kariye na kii int find_middle(int);
//     int mid = (findLength(head)/2)+1;
//     Node* temp = head;
//     int currpos = 1;
//     // while(currpos!=mid){
//     //     currpos++;
//     //     temp = temp->next;
//     // }
//     // return temp;

//     //or
//     while (mid != 1)
//     {
//         temp = temp->next;
//         mid--;
//     }
    
    
// }


// int main(){
//     Node* first = new Node(10);
//     Node* second = new Node(20);
//     Node* third = new Node(30);
//     Node* fourth = new Node(40);
//     Node* fifth = new Node(50);

//     first -> next = second;
//     second ->next = third;
//     third ->next = fourth;
//     fourth -> next = fifth;
//     fifth -> next = NULL;

//     Node* head = first;
//     PrintNode(head);
//     cout << endl;
//    int length =  findLength(head);
//    cout << "Total length is:" << length << endl;
//    Node* middleNode = find_middleNode(head);
//    if (middleNode)
//    {
//     cout << "The middleNode is:" << middleNode->data << endl;
//    }
//    else{
//     cout << "Not found MiddleNode:" << endl;
//    }
   

//    return 0;

// }

//Find Middle Node from Linked List Without using length concept

// class Node{
//     public:
//     int data;
//     Node* next = NULL;
//     Node* prev = NULL;

//     Node(){
    
//         this->next = NULL;
//         this->prev= NULL;
//     }
//     Node(int data){
//         this->data = data;
//         this->next = NULL;
//         this->prev =  NULL;
//     }
// };

// void PrintNode(Node* &head){
//     Node* temp = head;
//     while(temp!=NULL){
//         cout<<temp->data<<"->";
//         temp = temp->next;
//     }
//     cout << "NULL";
// }


// Node* find_middleNode(Node* &head){
//     //Initialize fast and second ke head
//     Node* fast = head;
//     Node* slow = head;
//     //jaab taak fast null na hotaii taab taak fast 2 step forward kar
//     //but hosakait haii 1 step ke hii baad null hosakait haaii ohise first me
//     //fast ke one step forward and then to check if bala condition 
//     //agar fast null na haii 1 step ke baad the phen se tuu fast ke 1 step 
//     //forward kar dee total 2 step then aba turn slow ke one step 
//     while (fast != NULL)
//     {
//         fast = fast->next;
//         if (fast != NULL)//galti ye per hotaii catch haii
//         {
//             fast = fast->next;
            
//         }
//         slow = slow->next;
        
//     }
//     return slow;//aba last me return slow because slow jaha stop hotaii
//     //oha me se return kar dee
    
// }


// int main(){
//     Node* first = new Node(10);
//     Node* second = new Node(20);
//     Node* third = new Node(30);
//     Node* fourth = new Node(40);
//     Node* fifth = new Node(50);
//     Node* sixth = new Node(60);

//     first -> next = second;
//     second ->next = third;
//     third ->next = fourth;
//     fourth -> next = fifth;
//     fifth -> next = sixth;
//     sixth -> next = NULL;

//     Node* head = first;
//     PrintNode(head);
//     cout << endl;
//     Node* slow = find_middleNode(head);

//     if (slow)
//     {
//         cout << "Middle element is " << slow->data << endl;
//     }
//     else{
//         cout << "List is empty" << endl;
//     }
    
  
   

//    return 0;

// }

//Find (middle-1) Node in Linked List

// class Node{
//     public:
//     int data;
//     Node* next = NULL; 
//     Node* prev = NULL;

//     Node(){
    
//         this->next = NULL;
//         this->prev= NULL;
//     }
//     Node(int data){
//         this->data = data;
//         this->next = NULL;
//         this->prev =  NULL;
//     }
// };

// void PrintNode(Node* &head){
//     Node* temp = head;
//     while(temp!=NULL){
//         cout<<temp->data<<"->";
//         temp = temp->next;
//     }
//     cout << "NULL";
// }


// Node* find_middleNode(Node* &head){
//     //Initialize fast and second ke head
//     Node* fast = head;
//     Node* slow = head;
//     //jaab taak fast null na hotaii taab taak fast 2 step forward kar
//     //but hosakait haii 1 step ke hii baad null hosakait haaii ohise first me
//     //fast ke one step forward and then to check if bala condition 
//     //agar fast null na haii 1 step ke baad the phen se tuu fast ke 1 step 
//     //forward kar dee total 2 step then aba turn slow ke one step 
//     while (fast->next != NULL)
//     {
//         fast = fast->next;
//         if (fast->next != NULL)//galti ye per hotaii
//         {
//             fast = fast->next;
//             slow = slow->next;
            
//         }
        
        
//     }
//     return slow;//aba last me return slow because slow jaha stop hotaii
//     //oha me se return kar dee
    
// }


// int main(){
//     Node* first = new Node(10);
//     Node* second = new Node(20);
//     Node* third = new Node(30);
//     Node* fourth = new Node(40);
//     Node* fifth = new Node(50);
//     Node* sixth = new Node(60);

//     first -> next = second;
//     second ->next = third;
//     third ->next = fourth;
//     fourth -> next = fifth;
//     fifth -> next = sixth;
//     sixth -> next = NULL;

//     Node* head = first;
//     PrintNode(head);
//     cout << endl;
//     Node* slow = find_middleNode(head);

//     if (slow)
//     {
//         cout << "Middle element is " << slow->data << endl;
//     }
//     else{
//         cout << "List is empty" << endl;
//     }
    
  
   

//    return 0;

// }


//To check the Linked List is palindrome or not using recursion

// class Node{
//     public:
//     int data;
//     Node* next;
//     Node* prev;


//     Node(){
//         this->next = NULL;
//         this->prev = NULL;
//     }
//     Node(int data){
//         this->data = data;
//         this->next = NULL;
//         this->prev = NULL;

//     }
    

// };

// void printLL(Node* head){
//         Node* temp = head;
//         while(temp != NULL){
//             cout << temp->data << "->";
//             temp = temp->next;
//         }
//         cout << "NULL" << endl;
//     }



// Node* find_Middle(Node* &head){
    
//     Node* fast = head;
//     Node* slow = head;

//     while(fast->next != NULL){
//         fast = fast->next;
//         if (fast->next  != NULL){
//             fast = fast -> next;
//             slow = slow ->next;
//         }
//     }
//     return slow;
// }
// //To get the reverse Node

// Node* reverseUsingrec(Node* &prev, Node* &curr) {
//     // Base Case
//     if (curr == NULL) {
//         return prev;//return prev because current null per jataii and prev 40 per rahataii ohise return prev
//     }
//     // Step 2: Save the next node
//     Node* next = curr->next;

//     // Step 1: Reverse the current node's pointer
//     curr->next = prev;

//     // Step 3: Move prev to curr
//     prev = curr;

//     // Step 4: Move curr to next
//     curr = next;

//     // Recursively reverse the rest of the list
//     return reverseUsingrec(prev, curr);
// }


// bool compareList(Node* &head,Node* &head2){
//     while (head != NULL && head2 != NULL)
//     {
//         if (head-> data != head2 ->data)
//         {
//             return false;
//         }
//         else{
//             head= head -> next;
//             head2 = head2 -> next;
//         }
        
//     }
//     return true;
    
// }

// bool isPalindrome(Node* &head){

//     if (head == NULL)
//     {
//         return true;
//     }
    
//     //step1:Break into 2 equal halves
//     //MidNode me store kar taii find_middle bala function store mid(3)
//     Node* midNode = find_Middle(head);
//     //head2 me store kar taii mid ke just one step bala node and waha se head2 hotaii
//     Node* head2 = midNode ->next;
//     //MidNode ke null kar taab 2 go halves me divide hotaii
//     midNode->next = NULL; 

//     //Step2:Reverse the second halves

//     Node* prev = NULL;
//     Node* curr = head2;

//     head2 = reverseUsingrec(prev,curr);


//     bool ans = compareList(head,head2);
//     return ans;


// }



// int main(){
//     Node* first = new Node(1);
//     Node* second = new Node(2);
//     Node* third = new Node(3);
//     Node* fourth = new Node(3);
//     Node* fifth = new Node(2);
//     Node* sixth = new Node(1);

//     first -> next = second;
//     second ->next = third;
//     third ->next = fourth;
//     fourth -> next = fifth;
//     fifth -> next = sixth;
//     sixth -> next = NULL;

//     Node* head = first;

//     printLL(head);
//    bool ans =  isPalindrome(head);
//     if(ans == false){
//          cout << "this is a not palindrome" << endl;
//     }
//     else{
//         cout << "this is a palindrome" << endl;
//     }
   
     
// }


//To check the palindrome without using recursive

// class Node{
//     public:
//     int data;
//     Node* next;
//     Node* prev;


//     Node(){
//         this->next = NULL;
//         this->prev = NULL;
//     }
//     Node(int data){
//         this->data = data;
//         this->next = NULL;
//         this->prev = NULL;

//     }
    

// };

// void printLL(Node* head){
//         Node* temp = head;
//         while(temp != NULL){
//             cout << temp->data << "->";
//             temp = temp->next;
//         }
//         cout << "NULL" << endl;
//     }


// //To find the middle nodes
// Node* find_Middle(Node* &head){
    
//     Node* fast = head;
//     Node* slow = head;

//     while(fast->next != NULL){
//         fast = fast->next;
//         if (fast->next  != NULL){
//             fast = fast -> next;
//             slow = slow ->next;
//         }
//     }
//     return slow;
// }
// //To get the reverse Node
// Node* find_Rev(Node* &head2){
//     Node* prev = NULL;
//     Node* curr = head2;
//     while(curr != NULL){
//         Node* next = curr->next;
//         curr->next = prev;
       
//         prev = curr;
//         curr = next;
        
//     }
//     return prev;
// }




// bool compareList(Node* &head,Node* &head2){
//     //jaab taak head and head 2 null  na hotaii taab taak chaltaii
//     while (head != NULL && head2 != NULL)

//     {
//         //agar head and head2 ke data 1 == 1 na haii taab return false
//         if (head-> data != head2 ->data)
//         {
//             return false;
//         }
//         else{
//             //agar true haii 1 == 1 then head and head2 ke 1 step both ke aage
//             head= head -> next;
//             head2 = head2 -> next;
//         }
        
//     }
//     return true;//if agar sinlge raha taii taab  
    
// }

// bool isPalindrome(Node* &head){
    // //step1:Break into 2 equal halves
    // //MidNode me store kar taii find_middle bala function store mid(3)
    // Node* midNode = find_Middle(head);
    // //head2 me store kar taii mid ke just one step bala node and waha se head2 hotaii
    // Node* head2 = midNode ->next;
    // //MidNode ke null kar taab 2 go halves me divide hotaii
    // midNode->next = NULL; 

    // //Step2:Reverse the second halves
    // head2 = find_Rev(head2);

    
    // //Step3:Compare the Linked List (first and second halves)

    // bool ans = compareList(head,head2);
    // return ans;


// }



// int main(){
//     Node* first = new Node(1);
//     Node* second = new Node(2);
//     Node* third = new Node(4);
//     Node* fourth = new Node(3);
//     Node* fifth = new Node(2);
//     Node* sixth = new Node(1);

//     first -> next = second;
//     second ->next = third;
//     third ->next = fourth;
//     fourth -> next = fifth;
//     fifth -> next = sixth;
//     sixth -> next = NULL;

//     Node* head = first;

//     printLL(head);
//    int ans =  isPalindrome(head);
//     if(ans == 1){
//          cout << "this is a palindrome" << endl;
//     }
//     else{
//         cout << "this is not a palindrome" << endl;
//     }
   
     
// }


//check cycle in a linked list


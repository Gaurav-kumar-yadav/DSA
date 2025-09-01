#include<iostream>
#include<string>
#include<vector>

using namespace std;

// class Node{
//     public:
//     int data;
//     Node *next;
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
 
// void printLL(Node *head){
//     Node *temp = head;
    
//     while (temp != NULL)
//     {
//        cout << temp->data << "->";
//        temp = temp->next;
//     }
//     cout <<"NULL"<< endl;
    
    
// }

// int getLength(Node* &head){
//     Node* temp = head;
//     int length =  0;
//     while(temp != NULL){
//         length++;
//         temp = temp ->next;
//     }
//     return length;
// }

// void insertAthead(Node* &head,Node* &tail,int data){
//     if(head == NULL){
//         Node* newNode = new Node(data);
//         head = newNode;
//         tail = newNode;
//     }

//     else{
//     Node* newNode = new Node(data);
    
//     newNode -> next = head;
//     head->prev = newNode;
//     newNode ->prev = NULL;
//     head = newNode;
//     }
// }
// void insertAttail(Node* &head,Node* &tail,int data){
//     if(head == NULL){
//         Node* newNode = new Node(data);
//         head = newNode;
//         tail = newNode;
//     }
//     else{
//     Node*  newNode = new Node(data);
//     tail->next = newNode;
//     newNode->prev = tail->next;
//     tail = newNode;
//     }
// }

// void insertAtmiddle(Node* head,Node* tail,int data,int position){
//     int length = getLength(head);
//     if(position <= 1){
//         insertAthead(head,tail,data);

//     }
    
//     else if(position >= length){
//         insertAttail(head,tail,data);
//     }
//     else{
//         Node* newNode = new Node(data);
        
//         Node* prev = NULL;
//         Node* curr = head;

//         while(position != 1){
//             prev = curr;
//             curr = curr->next;
//             position--;
//         }
//         newNode->prev = prev;
//         prev->next = newNode;
//         newNode->next = curr;
//         curr->prev = newNode;
//     }

    
// }
// void delete_Linkedlist(Node* &head,Node* &tail,int position){
//     int length = getLength(head);
//     if(head == NULL){
//         cout << "The Linked List is Empty:" << endl;
//         return;
//     }
//     if(head == tail){
//         cout << "The linklsit";
//         Node* temp = head;
//         delete temp;
//         head = NULL;
//         tail =  NULL;
//         return;
        
//     }
//     if(position == 1){

//     Node* temp = head;
//     head = temp->next;
//     temp->next = NULL;
//     head->prev = NULL;
//     delete temp;
    
//     }

//     else if(position >= length){
//         Node* temp = head;
//         while(temp->next != tail){
//             temp=temp->next;

//         }
//         temp -> next = NULL;
//         tail->prev = NULL;
//         delete tail;
//         tail = temp;
//     }

//     else{
//         Node* prev = NULL;
//         Node* curr = head;
//         while(position != 1){
//             prev = curr;
//             curr = curr->next;
//             position--;
//         }
//         Node* nextnode = curr->next;
//         prev->next = nextnode;
//         curr->prev = NULL;
//         nextnode->prev = prev;
//         curr->next = NULL;
       
//         delete curr;
//     }
// }

// int main(){
   


//     Node * head = NULL;
//     Node* tail = NULL;
   
//     cout << "Printing after head inserting:" << endl;
//     insertAthead(head,tail,500);
//     insertAthead(head,tail,400);
//     insertAthead(head,tail,300);
//     insertAthead(head,tail,200);
//     insertAthead(head,tail,100);
//     // insertAttail(head,tail,200);
//     // insertAthead(head,tail,300);
//     // insertAttail(head,tail,400);
//     // insertAttail(head,tail,500);
//     // insertAtmiddle(head,tail,15,2);
//     // insertAtmiddle(head,tail,20,4);
//     delete_Linkedlist(head,tail,3);
//     printLL(head);
    

//     return 0;
    

// }

class Node{
    public:

    int data;
    Node* next;
    Node(){
        cout << "This is Unparametrized construction:" << endl;
        this->data= data;
        this->next=NULL;
    }
    Node(int data){
        cout << "This is Parametrized construction:" << endl;
        this->data=data;
        this->next=NULL;
    }

  

};

void printLL(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout << temp->data << "->";
        temp=temp->next;
    }
    cout << "NULL" << endl;
}

int getLength(Node* &head){
    int count = 0;
    Node* temp = head;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    return count;
}
void insertHead(Node* &head,Node* &tail,int data){
    if(head ==NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else{
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
    }
}
void insertTail(Node* &head,Node* &tail,int data){
    if(tail ==NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail=newNode;
    }
    else{
        Node* newNode = new Node(data);
        tail->next = newNode;
        tail = newNode;
    }
}

void insertMiddle(Node* &head,Node* &tail,int data,int position){
    int length=getLength(head);
    if(position <=1){
        insertHead(head,tail,data);
    }
    if(position>=length){
        insertTail(head,tail,data);
    }
    else{
        Node* newNode = new Node(data);
        Node* prev = NULL;
        Node* curr = head;
        while(position!=1){
            prev = curr;
            curr= curr->next;
            position--;
        }
        prev->next = newNode;
        newNode->next = curr;
    }
}

void deleteHead(Node* &head,Node* &tail,int position){
    int length = getLength(head);
    if(head==NULL){
        cout << "LL is empty"<< endl;
    }
    if(head == tail){
        Node* temp = head;
        delete temp;
        head = NULL;
        tail = NULL;
    }
    if(position == 1){
        Node* temp = head;
        head = temp->next;
        temp->next = NULL;
        delete temp;
    }
    if(position>=length){
        Node* prev = head;
        
        while(prev->next!=tail){
            prev = prev->next;
        }
       
       prev ->next = NULL;
       delete tail;
       tail = prev;
        
    
    }
    else{
        Node* prev = NULL;
        Node* curr = head;
        while(position!=1){
            prev = curr;
            curr = curr->next;
            position--;
        }
        prev->next = curr->next;
        curr->next = NULL;
        delete curr;

    }
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;
    insertHead(head,tail,20);
    insertHead(head,tail,10);
    insertTail(head,tail,30);
    insertTail(head,tail,40);
    insertTail(head,tail,50);
    deleteHead(head,tail,3);
    
    

    
    printLL(head);
}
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

    // //Insert at head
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


    // void insert_number_tail(Node* &head,Node* &tail,int data){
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
    //     if (position < 1)
    //     {
    //         cout << "Cannot insert,please enter a valid position:" << endl;
    //     }
        
    //     else if (position == 1){
    //         //Insert at head
    //         insert_number_head(head,tail,data);

    //     }
        
        
    // }

    // int main(){
    //     //For better practice

    //     Node* head = NULL;
    //     Node* tail = NULL;
    //     insert_number_head(head,tail,10);
    //     insert_number_head(head,tail,20);
    //     insert_number_head(head,tail,30);
    //     insert_number_head(head,tail,40);
    //     insert_number_tail(head,tail,50);
    //     printLL(head);
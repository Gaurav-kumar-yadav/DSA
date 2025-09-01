#include<iostream>
#include<stack>
#include<queue>
#include<deque>
#include<vector>

using namespace std;
// //Reverse Queue Without recursion
// void reverse_queue(queue<int>&q){
//     stack<int>st;
//     while(!q.empty()){
//         int queue_element = q.front();
//         q.pop();
//         st.push(queue_element);
//     }
//     while(!st.empty()){
//         int stack_top = st.top();
//         st.pop();
//         q.push(stack_top);
//     }
// }

// int main(){
//     queue<int>q;
//     q.push(10);
//     q.push(20);
//     q.push(30);
//     q.push(40);
//     q.push(50);
//     q.push(60);
//     reverse_queue(q);
//     cout << "Printing:";
//     while(!q.empty()){
//         cout << q.front() << " ";
//         q.pop();
//     }
//     cout << endl;
// }

//Reverse Queue using recursion
// void reverse_queue(queue<int>&q){
//     stack<int>st;
//     while(!q.empty()){
//         int queue_element = q.front();
//         q.pop();
//         st.push(queue_element);
//     }
//     while(!st.empty()){
//         int stack_top = st.top();
//         st.pop();
//         q.push(stack_top);
//     }
// }
// void reverse(queue<int>&q){
//     if(q.empty()){//agar queue empty mila gelaii taab tu return kar deee it means reverse kare ke time queue empty na hoeke chahii
//         return;
//     }
//     //queue me se suru ke element nikal and pop kar and baaki recursion per xora dee and push vii kar dee last me element ke jaona 10 store kaile rahale haa
//     int element = q.front();
//     q.pop();
//     reverse(q);
//     q.push(element);

// }



// int main(){
//     queue<int>q;
//     q.push(10);
//     q.push(20);
//     q.push(30);
//     q.push(40);
//     q.push(50);
//     q.push(60);
//     reverse(q);
//     cout << "Printing:";
//     while(!q.empty()){
//         cout << q.front() << " ";
//         q.pop();
//     }
//     cout << endl;
// }


// void reverse_queue(queue<int>&q){
//     stack<int>st;
//     while(!q.empty()){
//         int queue_element = q.front();
//         q.pop();
//         st.push(queue_element);
//     }
//     while(!st.empty()){
//         int stack_top = st.top();
//         st.pop();
//         q.push(stack_top);
//     }
// }
// void reverse(queue<int>&q){
//     if(q.empty()){//agar queue empty mila gelaii taab tu return kar deee it means reverse kare ke time queue empty na hoeke chahii
//         return;
//     }
//     //queue me se suru ke element nikal and pop kar and baaki recursion per xora dee and push vii kar dee last me element ke jaona 10 store kaile rahale haa
//     int element = q.front();
//     q.pop();
//     reverse(q);
//     q.push(element);

// }


//Reverse first k element 

// void rev_first(queue<int>&q,int k){
//     stack<int>st;
//     int n = q.size();
//     //agar k small haii n se and k 0 haii taab return
//     if(k>n || k == 0){
//         return;
//     }
//     //queue ke first element nikaltaii and pop kar taii and stack me push kar taii k element taak
//     for(int i=0;i<k;i++){
//         int temp = q.front();
//         q.pop();
//         st.push(temp);
//     }
//     //jaab taak stack empty na hotaii taab taak queue me push kar te raha 
//     while(!st.empty()){
//         int temp = st.top();
//         st.pop();
//         q.push(temp);

//     }
//     //after reverse k look like k = 3 suppose then 40,50,30,20,10 so aba hmra 40 and 50 ke last men kar ke haii
//     //so queue ke first wla last me kar turn by turn
//     for(int i=0; i<(n-k); i++){
//         int temp = q.front();
//         q.pop();
//         q.push(temp);
//     }


// }



// int main(){
//     queue<int>q;
//     q.push(10);
//     q.push(20);
//     q.push(30);
//     q.push(40);
//     q.push(50);
//     q.push(60);
//     rev_first(q,4);
//     cout << "Printing:";
//     while(!q.empty()){
//         cout << q.front() << " ";
//         q.pop();
//     }
//     cout << endl;
// }

//Interleaved Question very very important

// void interleaved(queue<int>&q){
//     queue<int>r;
//     int m = q.size();
//     //Step1:q wla stack ke break kar half me and push kar r wla queue mee
    
//     for(int i=0;i<m/2;i++){
//         int temp = q.front();
//         q.pop();
//         r.push(temp);
//     }

//     //step2:q wla me 50,60,70,80 and r wla me 10,20,30,40 
//     //so aba dekha q wla queue push kar first wla me and q wla vii
//     //utha ke push kar q wla mee..becz ordering 10,50,20,60 and so on...

//     for(int i = 0; i<m/2; i++){//m/2 taak matra chaltaii becz 4 go matra add kare ke haii na suru se taa first me 4 go already haii bass r me 4 go haii okra lagi matraa add kare kelaggi m/2 kaile haii
//         //ee suru me r wla utha ke push kar kaila kii suru me 10 haii 
//         int temp = r.front();
//         r.pop();
//         q.push(temp);
// very very important 10 upper se for loop and 50 nicha se again 20 upper se 50 nichan se and so on.
//         //taab okra baad q wla push kar 

//         temp = q.front();
//         q.pop();
//         q.push(temp);

//     }
// }



// int main(){
//     queue<int>q;
//     q.push(10);
//     q.push(20);
//     q.push(30);
//     q.push(40);
//     q.push(50);
//     q.push(60);
//     q.push(70);
//     q.push(80);
//     interleaved(q);
//     while(!q.empty()){
//         cout << q.front() << " ";
//         q.pop();
//     }
//     //only even case me chaltaiii and thik vii haii kaila kii odd me inter
//     //leaved break hojataii
// }
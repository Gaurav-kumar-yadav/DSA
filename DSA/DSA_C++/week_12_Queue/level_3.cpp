#include<iostream>
#include<cmath>
#include <string>
#include <vector>
#include<queue>
#include<deque>

using namespace std;
// first non repeating character in a string

// int main(){
//     string str = "ababc";
//     queue<char>q;
//     int freq[26] = {0};

//     for(int i = 0; i<str.size(); i++){
//         char ch = str[i];
//         //count ke lagi 
//         freq[ch-'a']++;
//         q.push(ch);
//         //jaab queue me insert kar deliyaii taab okara front nikale ke laggi
//         //check kar empty haii ki na
//         while(!q.empty()){
//             char frontcharacter = q.front();
//             //agar front wla count 1 se jaade haii like a ke count 2 haii taab pop 
//             if(freq[frontcharacter-'a'] > 1){
//                 q.pop();
//             }
//             else{
//                 //na taa print kar dee
//                 cout << frontcharacter << "->" ;
//                 break;
//             }
//         }
//         //agar saab ke count 2 bar aa gelii yani ki single count na alaii kekro taab ans #
//         if(q.empty()){
//             cout << "#" << "->";
//         }
//     }
// }
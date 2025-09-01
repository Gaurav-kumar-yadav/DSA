
#include <iostream>
#include <vector>
using namespace std;
// int main() {
    // int a = 'a';
    // cout << a << endl;
    // int ch = 98;
    // cout << ch << endl;
    // cout << sizeof(a);
    // char ch = 65;
    // cout << ch << endl;
    
    // unsigned int  a = -4294967296; //2^32 - 112 = ans
    // cout << a << endl;
    // 
    // int a = 10;
    // if (a=6)
    // {
    //   cout << a << endl;
    // }
    // if (a>10)
    // {
    //   cout << a << endl;
    // }
    // cout << a << endl;

    // int a = 10;
    // if (a=6)
    // {
    //   cout << a << endl;
    // }
    // else if (a>2)
    // {
    //   cout << a << endl;
    // }
    // else{
    //   cout << "nothing" << endl;
    // }
    // cout << a << endl;
  // cout << (6%7) << endl;

  // char a = 65;
  // cout << a << endl;

 
 //practice 

//  cout << (10%111 ) << endl;

  //Add a number

  // int a = 3;
  // int b = 5;
  // cout << a+b << endl;

  // if (a>b)
  // {
  //   cout << a << endl;
  // }
  // else{
  //   cout << b << endl;
  // }


    //  int n;
    // cout << "Enter the number:" << endl;
    // cin >> n;

    //  if (n % 2 == 0) {
    //     cout << "It is even." << endl;
    // } 
    // else if (n == 0) {
    //     cout << "The number is zero and it is considered even." << endl;
    // } else {
    //     cout << "It is odd." << endl;
    // }

    // for (int i = 2; i <= n; i++)
    // {
    //   if (i % 2 == 0){
    //     cout << i << endl;
    //   }
      
    // }
    // int sum = 0;
    // for (int i = 0; i <= n; i++)
    // {
    //  sum = sum + i;

    // }
    // cout << sum <<endl;

    //  int n;
    // cout << "Enter the number:" << endl;
    // cin >> n;
    

    
    

//     return 0;
// }
string merge_string(string s1,string s2){
  string ans = "";
  for(int i = 0; i<s1.size() || s2.size(); i++){
    ans.push_back(s1[i]);
    ans.push_back(s2[i]);
  }
  return ans;
}

int main(){
  string s1 = "abc";
  string s2 = "defg";
  string ans = merge_string(s1,s2);
  cout << ans << endl;
}
// void merge_arr(int arr1[],int arr2[],int n1,int n2){
//   vector<int>ans(n1+n2);
//   int n = ans.size();
//   for(int i = 0; i<n; i++){
//     while(n1--){
//       ans.push_back(arr1[i]);
//     }
//     while(n2--){
//       ans.push_back(arr2[i]);
//     }
//   }

//   for(int i = 0; i<n; i++){
//     cout << ans[i] << " ";
//   }
// }
  

// int main(){
//   int arr1[]= {1,2,3,4};
//   int arr2[] = {5,6,7};
//   int n1 = 4;
//   int n2 = 3;
//   merge_arr(arr1,arr2,n1,n2);
// }
  
    

 
#include <iostream>
#include <limits.h>
#include<vector>
using namespace std;

int main(){

//  int arr[102];
//  cout << "Array created sucessfully" << endl;
//  cout <<  "The size of" << sizeof(arr) << endl;
// }

// Address
//  int a = 4;
//  cout << "Address of a:" <<  &a << endl;;

// int arr[10];
// cout << "address of arr :" << arr << endl;
//     cout << "Address of arr:" << &arr  << endl;
// }

// Size of operator

// int a = 4;
// cout << "size of a:" << sizeof(a) << endl;

// Array Initialization
//  int arr1[] = {1,2,3,4,5};
//  int arr2[5] ={1,2,3,4,5};
//  int arr3[5]={1,2,3};
//  int arr4[2]={1,2,3,4};//error occur

// Indexing

// int arr[] = {1,3,4,5,6};
// cout << arr[0] << endl;
// cout << arr[2] << endl;
// cout << arr[4] << endl;
// cout << arr[5] << endl;

// int main(){
//     int arr[] = {1,3,4,5,6};

//     int n=5;
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << endl;
//     }
// }



// Input Initialization

// int main(){
//     int arr[4];
//     cout << "Enter number of arr[0]" << endl;
//     cin >> arr[0];
//      cout << "Enter number of arr[1]" << endl;
//     cin >> arr[1];
//      cout << "Enter number of arr[2]" << endl;
//     cin >> arr[2];
//      cout << "Enter number of arr[3]" << endl;
//     cin >> arr[3];

//     int n = 4;
//     int sum = 0;
//     for (int i = 0; i < 4; i++)
//     {
//         sum = sum + arr[i];

//     }
//     cout << sum << endl;

// }


// Taking input in array

// int arr[3];
// cin>>arr[0];
// cin>>arr[1];
// cin>>arr[2];
// cin>>arr[3];

// cout << arr[1];

// int arr[5];

// int n=5;
// for (int i = 0; i < n; i++)
// {
//     cout << "Enter the value of index:" << i << endl;
//     cin >> arr[i] ;

// }
// cout << "Printing the array :" << endl;

// for (int i = 0; i < n; i++)
// {
//     cout << arr[i] <<  " ";
// }

// int main(){
//     int arr[5];
//     int n=5;
//     int sum = 0;
// for (int i = 0; i < n; i++)
// {
//     cout << "Enter the number:" << endl;
//     cin>>arr[i];
// }

// for (int i = 0; i < n; i++)
// {
//     sum = sum+arr[i];
// }

// cout << "The sum of the array is:" << sum << endl;
// }

// Take a 10 size array,take a input that array and double up each v
// value of that array

// int arr[10];
// int n =10;
// for (int i = 0; i < n; i++)
// {
//     cout << "Enter  the value of indexing:"<< i << endl;
//     cin >> arr[i];
// }
// cout << "Print double of each:" << endl;
// for (int i = 0; i < n; i++)
// {
//     cout << 2 * arr[i] << " " ;
// }





// make a 5 size array,take an input and total sum of that array

// int main(){
// int arr[5];
// int n = 5;
// for (int i = 0; i <n; i++)
// {
//     cout << "Enter indexing:" << i << endl;
//     cin >> arr[i];
// }

// for (int  i = 0; i < n; i++)
// {
//     cout << arr[i] << " ";
// }

// int sum = 0;
// for (int i = 0; i < n; i++)
// {

//    sum = sum +arr[i];
// }
// cout << "print sum :" <<  sum << endl;
// }


// Linear search in an array

//     int main(){
//     int arr[] = {2,4,6,8,10,12};
//     int n=6;
//     int flag =0;
//     for (int i = 0; i < n; i++)
//     {
//        cout << arr[i] << " ";
//     }

//    for (int i = 0; i < n; i++)
//    {
//     if (arr[i] == 10)
//     {
//        flag=1;
//        break;
//     }

//    }
//    if (flag==1)
//    {
//     cout << "Target found:" << endl;
//    }
//    else{
//     cout << "Target not found:" << endl;
//    }
//     }

// Same problem but different solution
//    int target_element(int arr[],int n,int target){
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << endl;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] == target)
//         {
//             return arr[i];
//             break;
//         }

//     }
//     return -1;
//    }

//    int main(){
//     int arr[] = {2,4,6,8,10,12};
//     int n = 6;
//     int target = 10;
//    int element =  target_element(arr,n,target);

// if (element == -1){
//     cout << "Target not found" << endl;

// }
// else{
//     cout << "Target found " << element << endl;
// }
//    }

// Array and function

// void printarray(int arr[],int size){
//     for (int i = 0; i < 5; i++)
//     {
//        cout << arr[i] << "  ";
//     }

// }

// int main(){
//     int arr[]={2,3,4,5,6};
//     printarray(arr,0);
//     return 0;
// }

// Linear search using array and function

// int linearsearch(int arr[],int size){
//     int n=5;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i]==10)
//         {
//            return true;
//         }

//     }
//     return false;
// }

// int main(){
//     int arr[] = {4,6,8,12,10};
//     int print = linearsearch(arr,5);

// if (print==1)
// {
//     cout << "Target value " << endl;
// }
// else{
//     cout << "Invalid option:" << endl;
// }

//     return 0;

// }



//Problem : Count zero and one 

// int arr[] ={0,1,1,1,0,0,1,1};
// int n = 8;
// int zerocount = 0;
// int onecount = 0;
// for (int i = 0; i < n; i++)
// {
//     cout << arr[i] << " " ;
//     if (arr[i] == 0)
//     {
//         zerocount++;
//     }
//      if (arr[i] == 1)
//     {
//         onecount++;
//     }

// }

// cout << "total zerocount " << zerocount << endl;
// cout << "total onecount " << onecount << endl;


// 

// Find minimum value in an array

// cout << INT_MIN << endl;   use #include<limits.h>

// cout << INT_MAX << endl;

//     int findminimum(int arr[], int size){
//          int minans=INT_MAX;
//         for (int i = 0; i < size; i++)
//         {
//             if (arr[i] < minans)
//             {
//                 minans = arr[i];
//             }

//         }
//         return minans;
//     }

//     int main(){

//     int arr[] ={10,8,31,4,3,1,51};
//     int size = 7;
//     int minans = findminimum(arr,size);

//     cout << minans << endl;
//     return 0;

// }




// method 2
//     int printminnumber(int arr[],int size){
//         int minans = INT_MAX;
//         for (int i = 0; i < size; i++)
//         {
//            minans= min(minans,arr[i]);
//         }
//         return minans;
//     }

//     int main(){
//         int arr[] ={10,8,31,4,3,1,51};
//         int size = 7;
//         int minans = printminnumber(arr,size);

//         cout << minans << endl;
//         return 0;

// }


//Simple method to find min and  max;

// Find Minimum

// int search(int arr[],int n,int min){

    
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//    for (int i = 0; i < n; i++)
//    {
//         if (arr[i] < min)   

//         {
//             min = arr[i];
//         }
       
    
//    }
   
//    return min;
// }


// int main(){
//     int arr[5]={0,8,20,5,6};
//     int n = 5;
//    int min = INT_MAX;
    
//    cout << "Minimun Number:" << search(arr,n,min) << endl;




   
   
// }




// Another method to find minimum

// int search(int arr[], int n) {
//     int min = arr[0];  // Initialize min to the first element of the array

//     for (int i = 1; i < n; i++) {  // Start loop from the second element
//         if (arr[i] < min) {
//             min = arr[i];
//         }
//     }
//     return min;
// }

// int main() {
//     int arr[5] = {10, 8, 20, 5, 6};
//     int n = 5;

//     cout << "Minimum Number: " << search(arr, n) << endl;
//     return 0;
// }


//To find maximum

//  int search(int arr[],int n,int max){

    
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//    for (int i = 0; i < n; i++)
//    {
//         if (arr[i] > max)   

//         {
//            max = arr[i];
//         }
       
    
//    }
   
//    return max;
// }


// int main(){
//     int arr[5]={0,8,20,5,6};
//     int n = 5;
//    int max = 0;
    
//    cout << "Maxmiun Number:" << search(arr,n,max) << endl;




   
   
// }



// Reverse an array in even case and odd case
//     int main(){
//     int arr[] = {10,20,30,40,50,60};
//     int size = 6;
//     int indexfirst =0;
//     int indexlast = size-1;

//   int i = 0;
//     while (indexfirst<=indexlast)
//     {
//        swap(arr[indexlast],arr[indexfirst]);
//       indexfirst++;
//       indexlast--;

//     }
//     for (int i = 0; i < size; i++)
//     {
//       cout << arr[i] ;
//     }

//     return 0;
// }

// int main(){
//     int arr[]= {10,20,30,40};
//     int n = 4;
//     int first = 0;
//     int last = n-1;
//     while(first<=last){
//         swap(arr[first],arr[last]);
//         first++;
//         last--;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
    
// }
// int reverse(int arr[],int n){
//     int left = 0;
//     int right = n-1;

//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " " ;
//     }
//     cout << endl;
//     int i =0;
    
//     while (left<=right)
//     {

//        swap(arr[left],arr[right]);
//         left++;
//         right--;

//     }

// }

// int main(){
//     int arr[]={10,20,30,40,50};
//     int n = 5;
//     int ans = reverse(arr,n);

//     for (int i = 0; i < n; i++)
//     {
//         cout <<arr[i]<< " ";
//     }
// }

// }

// extreme print in odd and even are different

// int main(){
//     int arr[] = {10,20,30,40,50};
//     int n = 5;

//    int firstindex = 0;
//    int lastindex = n-1;

//    int i = 0;
//    while (firstindex <= lastindex)
//    {
//     cout << arr[firstindex] << endl;
//     cout << arr[lastindex] << endl;
//     firstindex++;
//     lastindex--;

//      if (firstindex == lastindex) //This logic is used to odd case
//     {
//         cout << arr[firstindex] << endl;
//        break;
//     }
//    }

//     return 0;
// }
// int binary(int arr[],int n){
//     int start = 0;
//     int end = n-1;
//     int mid = (start + end)/2;
//     int ans = -1;
//     while(start <= end){
//         if(arr[mid] == 30){
//             ans = mid;
//             start = mid + 1;
//         }
//         else if(arr[mid] < 30){
//             start = mid + 1;
//         }
//         else{
//             end = mid -1;
//         }
//         mid = (start + end)/2;
//     }
//     return ans;
// }


// int main(){
//     int arr[] = {10,20,25,30,30,30,40,50};
//     int n = 8;
//     int ans = binary(arr,n);
//     if(ans == -1){
//         cout << "Not found ans;"  << ans << endl;
//     }
//     else{
//         cout << "ans are found:" << ans << endl;
//     }
// }

// #include <iostream>
// #include <vector>
// #include <unordered_set>
// #include <algorithm>
// using namespace std;

// int getMaxConsecutiveHidden(vector<int>& commits) {
//     int n = commits.size();
//     int maxHidden = 0;

//     for (int i = 0; i < n; ++i) {
//         for (int j = i; j < n; ++j) {
//             // Build the visible array
//             vector<int> visible;
//             for (int k = 0; k < n; ++k) {
//                 if (k < i || k > j) {
//                     visible.push_back(commits[k]);
//                 }
//             }

//             if (visible.empty()) continue;

//             int minVal = *min_element(visible.begin(), visible.end());
//             int maxVal = *max_element(visible.begin(), visible.end());

//             unordered_set<int> visibleSet(visible.begin(), visible.end());

//             bool valid = true;
//             for (int x = minVal; x <= maxVal; ++x) {
//                 if (visibleSet.find(x) == visibleSet.end()) {
//                     valid = false;
//                     break;
//                 }
//             }

//             if (valid) {
//                 maxHidden = max(maxHidden, j - i + 1);
//             }
//         }
//     }

//     return maxHidden;
// }

// int main() {
//     int n;
//     cin >> n;
//     vector<int> commits(n);
//     for (int i = 0; i < n; ++i) {
//         cin >> commits[i];
//     }

//     cout << getMaxConsecutiveHidden(commits) << endl;
//     return 0;
// }
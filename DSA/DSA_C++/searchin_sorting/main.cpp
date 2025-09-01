#include <iostream>
using namespace std;


// int search_num(int arr[],int n,int target){
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
        
       
//     }
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] == target)
//         {
//             return true;
//            break;
    
//         }
        
//     }
    
//    return false;
// }
// int main(){

//     int arr[] ={10,20,30,40,50,60,70,80};
//     int n = 8;
//     int target = 80;
//     int sum = search_num(arr,n,target);
   
//    if (sum == 1)
//    {
//     cout << "target are found" << endl;
//    }
   
//      else{
//         cout << "target are not found" << endl;
//     }
   
    
    
//     return 0;
// }
// 

// //binary search

// int binarySearch(int arr[],int n,int target){
//     int start = 0;
//     int end = n-1;
//     int mid = (start + end)/2;

//     while(start<=end){

//         if (arr[mid] == target)//suru me mil jatuu
//         {
//             return mid;
//         }

//         else if (target > arr[mid])
//         {
//                start = mid + 1;
//         }
//         else if (target < arr[mid])
//         {
//                end = mid - 1;
//         }

//     mid = (start + end)/2;
//     }
//     return -1;
// }

// int main(){
//     int arr[] = {10,20,30,40,50,60,70,80,90};
//     int n = 9;
//     int target = 90;

//     int ans = binarySearch(arr,n,target);
//     if (ans == -1)
//     {
//         cout << "target are not found" << endl;
//     }
//     else{
//         cout<< "target are found:" << " " << arr[ans]  << endl;
//     }
    
// }


// //find the first occurance

// int first_occurence(int arr[],int n,int target){
//     int start = 0;
//     int end = n-1;
//     int ans = -1;
//     int mid = (start + end) /2;

//     while (start <= end)
//     {
//         if (arr[mid] ==target)
//         {
//             ans = mid;//not return and store
//             end = mid - 1;
//         }
//         else if (target > arr[mid])
//         {
//             start = mid + 1;
             
//         }
//         else if (target < arr[mid])
//         {
//             end = mid -1;
//         }
//         mid = (start + end) /2;
//     }
//         return ans;
//     }
    


// int main(){
//     int arr[] = {10,10,30,30,30,30,40,50};
//     int n = 8;
//     int target = 30;

//    int ans =  first_occurence(arr,n,target);
//     if (ans == -1)
//     {
//         cout << "not found" << endl;
//     }
//     else{
//         cout << "found :" << ans << endl;
//     }
    
// }



   

//find the last occurance 

// int first_occurence(int arr[],int n,int target){
//     int start = 0;
//     int end = n-1;
//     int ans = 0;
//     int mid = (start + end) /2;

//     while (start <= end)
//     {
//         if (arr[mid] ==target)
//         {
//             ans = mid;//not return and store
//             start = mid + 1;
//         }
//         else if (target > arr[mid])
//         {
//             start = mid + 1;
             
//         }
//         else if (target < arr[mid])
//         {
//             end = mid -1;
//         }
//         mid = (start + end) /2;
//     }
//         return ans;
//     }
    


// int main(){
//     int arr[] = {10,10,30,30,30,30,40,50};
//     int n = 8;
//     int target = 30;

//    int ans =  first_occurence(arr,n,target);
//     if (ans == -1)
//     {
//         cout << "not found" << endl;
//     }
//     else{
//         cout << "found :" << ans << endl;
//     }
    
// }

// //find total occurance in given array 


//  int first_occurance(int arr[],int n, int target){
//     int s = 0;
//     int e = n-1;
//     int m = (s+e) / 2;
//     int ans = 0;
//     while(s<=e){
//         if (arr[m] == target)
//         {
//             ans = m;
//             e = m -1;

//         }
//         else if (target > arr[m])
//         {
//             s = m +1;

//         }
//          else if (target < arr[m])
//         {
//             e= m -1;

//         }
//         m = (s+e)/2;
//     }
//     return ans;
// }

// int second_occurance(int arr[],int n, int target){
//     int s = 0;
//     int e = n-1;
//     int m = (s+e) / 2;
//     int ans = 0;
//     while(s<=e){
//         if (arr[m] == target)
//         {
//             ans = m;
//             s = m +1;

//         }
//         else if (target > arr[m])
//         {
//             s = m +1;

//         }
//          else if (target < arr[m])
//         {
//             e= m -1;

//         }
//         m = (s+e)/2;
//     }
//     return ans;
// }


// int main(){
//     int arr[] = {10,20,30,30,30,30,40,50};
//     int n = 8;
//     int target = 30;
    
//     int first = first_occurance(arr,n,target);
//     int second = second_occurance(arr,n,target);
//     int total = second - first + 1;
    
//     if (first == -1)
//     {
//         cout << " not found " << first << endl;
//     }
//     else{
//         cout << " found " << first << endl;
//     }
//     if (second == -1)
//     {
//         cout << " not found " << second << endl;
//     }
//     else{
//         cout << " found " << second << endl;
//     }
    
//     cout << " The total count is : " << total << endl;
// }


// //find missing element using linear search 

// int findMissingElement(int arr[], int n) {
//     int expectedSum = (n + 1) * (n + 2) / 2; // Sum of first n+1 natural numbers
//     int actualSum = 0;

//     for (int i = 0; i < n; i++) {
//         actualSum += arr[i];
//     }

//     return expectedSum - actualSum; // Missing element
// }

// int main() {
//     int arr[] = {1, 2, 3, 4,5, 7,8,9,10};
//     int n = 8;
//     int missingElement = findMissingElement(arr, n);

//     cout << "The missing element is: " << missingElement << endl;
    
//     return 0;
// }

// //find missing element using binary search

// int missing_number(int arr[],int n){
//     int start = 0;
//     int end = n-1;
//     int mid = (start + end) /2;
//     int ans = -1;
//     while(start <= end){
//         int diff = arr[mid] - mid;
//         if (diff==1)
//         {
//             start = mid +1;
//         }
//         else{
//             ans = mid;//ho sakait haii ans ee index per haii 
//             end = mid - 1;

//         }
//         mid = (start + end) /2;
//     }

//     if (ans+1 ==0)//extra condition for overcome to display last index
//     //int arr[] = 1,2,3,4,5,6,7,8
//     //int n = 9 but arr me 8 go number matra haii so 9 is missing 
//     {
//         return n+1;
//     }
    
//     return ans +1;
// }



// int main(){
//     int arr[] = {1,2,3,4,5,6,7};//last index me code phat jata haii 9
//      int n = 8;//total n = 8 haii lekhin arrr me 7 go element matra haii jona mee 8 missing haii 
//     int ans = missing_number(arr,n);
//     cout << "missing element is: " << ans << endl;
// }


//VVVVIM
//Peak element in a mountain array


// int find_peak(int arr[], int n) {
//     int start = 0;
//     int end = n - 1;
//     int mid = start + (end - start) / 2;
    
//     while (start < end) {
        
        
//         if (arr[mid] < arr[mid + 1]) {  // A per xii aa arr[i] < arr[i+1] // 10<50 50 is peak element
//             start = mid + 1; //so right me ans  haii right me jaike laggi  s = mid +1;
//         } 
//         else {//If up wala wrong then B yaa peak wala sahi hotaii 
//         //first suppose B arr[i] > arr[i+1] 50 > 40 so left me ans haii  e = mid -1; 
//         //catch haii if peak per hii haii taab mid-1 kar taii wrong so okara laggii e = mid ; //kaila kii mid peak per rahataii taab vii ans aa sake;
//             end = mid;
//         }
//      mid = start + (end - start) / 2;
//     }
    
//     return start;  // This will return the index of the peak element
// }

// int main() {
//     int arr[] = {10, 20, 50, 40, 30};
//     int n = 5;
    
//     int peak = find_peak(arr, n);
    
//     cout << "Peak element is at index: " << peak << endl;
//     cout << "Peak element is: " << arr[peak] << endl;

//     return 0;
// }


#include <iostream>
#include <limits.h>
using namespace std;
// int main(){
// Find unique element

// int getUnique(int arr[],int n){
//     int ans = 0;
//     for (int i = 0; i < n; i++)
//     {
//        ans = ans^arr[i];
//     }
//     return ans;
// }

// int main(){

//     int arr[] = {2,10,11,13,10,2,15,13,15};
//     int n = 9;
//     int finalAns = getUnique(arr,n);
//     cout << "Unique no:" << finalAns << endl;

//     return 0;
// }
// }




// void no_duplicate(int arr[],int n){
//     for (int i = 0; i < n; i++)
//     {
//         if(arr[i-1]!=arr[i] && arr[i]!=arr[i+1]){
//             cout << arr[i] << endl;
//         }
//     }
    
// }
// int main(){
//     int arr[]={1,1,2,3,3,4,4,4,5,5,5,5};
//     int n = 12;
//     no_duplicate(arr,n);
// }

// Print all pair of input in given array

// void printpair(int arr[],int n){
//     int sum = 0;
//     for (int i = 0; i <n; i++)
//     {

//         for (int j = 0; j < n; j++)
//         {
//             cout << arr[i] <<",";
//             cout << arr[j] << endl;
            
//         }

//     }

// }

// int main(){

//     int arr[]={10,20,30};
//     int n=3;

//     printpair(arr,n);

//     return 0;
// }




// printing triplet pair
//   void printpair(int arr[],int n){
//      for (int i = 0; i <n; i++)
//      {

//         for (int j = 0; j < n; j++)
//         {

//             for (int k = 0; k < n; k++)
//             {
//                 cout << arr[i] <<",";
//                 cout << arr[j] <<",";
//                 cout << arr[k] << endl;
//             }

//         }

//     }

// }

// int main(){

//     int arr[]={10,20,30};
//     int n=3;

//     printpair(arr,n);

//     return 0;
// }

// sort 0's and 1's
//  int sortZeroOne(int arr[],int n){
//      int zerocount = 0;
//      int onecount = 0;

//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] == 0)
//         {

//            zerocount++;
//         }
//         if (arr[i]==1)
//         {

//             onecount++;
//         }

//     }

//     int index = 0;
//     while (zerocount--)
//     {
//         arr[index] = 0;
//         index++;
//     }

//     while (onecount--)
//     {
//         arr[index] = 1;
//         index++;
//     }

// }

// int main(){

//     int arr[] = {0,1,0,1,0,1,1,1,1,0,0,0,0,0};
//     int n = 14;

//     sortZeroOne(arr,n);

//     for (int  i = 0; i < n; i++)
//     {
//         cout << arr[i] << endl;
//     }

//     return 0;
// }


// int main(){
//     int arr[]= {0,1,0,1,1,0,0,0,0};
//     int n = 9;
//     int zerocount = 0;
//     int onecount = 0;
//      for (int i = 0; i < n; i++)
//      {
//         if (arr[i] == 0)
//         {
//             zerocount++;
//         }
//         if (arr[i] == 1)
//         {
//             onecount++;
//         }
     
     
//     }
//     int i = 0;
//     while (zerocount--)
//     {
//         arr[i] = 0;
//         i++;
//     }
//     while (onecount--)
//     {
//         arr[i] = 1;
//         i++;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << endl;
//     }
// }





// shift array element by 1


// int main() {
//     int arr[] = {10, 20, 30, 40, 50, 60};
//     int n = 6;

//     // Store the last element
//     int last = arr[n-1];

//     // Shift all elements to the right
//     for (int i = n-1; i > 0; i--) {
//         arr[i] = arr[i-1];
//     }


//     // Put the last element in the first position
//     arr[0] = last;

//     // Print the shifted array
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }
   

    //Left and Right shift array by 2 or more than 2;


    // int main(){
    //     int arr[] = {10,20,30,40,50,60};
    //     int n = 6;
    //     int i;
        
    //     for ( i =5; i >= 1; i--)
    //     {
    //         arr[i] = arr[i-2];
    //     }
      
    //   arr[0] = 60;
    //   arr[1]= 50;
     
    //     for (int i = 0; i < n; i++)
    //     {
            
    //        cout << arr[i] << " " ;
    //     }
        
    // }
   

    //Left shifting array element by 1


    // int shifting_an_array(int arr[],int n){
    //     int first = 10;
    //     for (int i = 0; i < n; i++)
    //     {
    //         arr[i] = arr[i+1];
    //     }
    
    // arr[n-1] = first;
    // for (int i = 0; i < n; i++)
    // {
    // cout << arr[i] << " ";
    // }

        
    // }  

    // int main(){
    //     int arr[] = {10,20,30,40,50,60};
    //     int n = 6;
    //     shifting_an_array(arr,n);
    // }



// 2D array

// Creation of 2D array
//  int main(){
//      int arr[4][3]={
//          {1,2,3},{4,5,6},{7,8,9},{10,11,12}
//      };
//      cout << arr[4][6]<< endl;
//      return 0;
//  }

// Column are required but not rows without rows array works

// int main(){
//     int arr[][3]={
//         {1,2,3},{4,5,6},{7,8,9},{10,11,12}
//     };
//     cout << arr[0][2]<< endl;
//     return 0;
// }

// Array accessing in rows

// void printarray(int arr[][3],int rows,int columns){
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < columns; j++)
//         {
//             cout << arr[i][j] << " " ;
//         }
//         cout << endl;
//     }

// }

//for Practice
// int maximum_number(int arr[3][3],int row,int col){
//     int sum = 0;
//     for (int i = 2; i >=0; i--)
//     {
      
         
//        for (int j = 2; j <=2; j-- )
//        {
//         sum = sum + arr[j][i];
//        }
       
        
    
   
//     }
//     cout <<  sum << " ";

// }

// int main(){
//     int arr[3][3] = {{2,5,8},{1,4,6},{2,10,5}};
//     int row = 3;
//     int col = 3;

    
//      maximum_number(arr,row,col);
// }

//pracice endl;

// int main(){
//     int arr[][3]={
//         {1,2,3},{4,5,6},{7,8,9},{10,11,12}
//    };
//     int rows = 4;
//     int columns=3;

//     printarray(arr,rows,columns);

//     return 0;

// }

// column way
// void printarray(int arr[][3],int rows,int columns){
//     for (int i = 0; i < columns; i++)
//     {
//         for (int j = 0; j < rows; j++)
//         {
//             cout << arr[j][i] << " " ;
//         }
//         cout << endl;
//     }

// }

// int main(){
//     int arr[][3]={
//         {1,2,3},{4,5,6},{7,8,9},{10,11,12}
//    };
//     int rows = 4;
//     int columns=3;

//     printarray(arr,rows,columns);

//     return 0;

// }

// Talking input from user

// int main(){
//     int arr[3][3];
//      int rows = 3;

//     int columns =3;
//     for (int i = 0; i < rows; i++)
//     {
//        for (int j = 0; j < columns; j++)
//        {
//         cout << "Enter rows index:" << i << "column index" << j << endl;
//         cin >> arr[i][j];
//        }

//     }

//     return 0;

// }

// Find the targeted element in given array
//  bool target_element(int arr[3][3],int row, int column,int target){
//      for (int i = 0; i < row; i++)
//      {
//          for (int j = 0; j < column; j++)
//          {

//             if(arr[i][j]==target){
//                return true;
//             }
//         }

//     }
//     return false;
// }

// int main(){
// int arr[3][3] ={
//     {10,20,30},{40,50,60},{70,80,90}
// };

// int row = 3;
// int column =3;
// int target = 0;

//    int ans =  target_element(arr,row,column,target);
//    cout << "found or not :" << ans <<endl;

//     return 0;
// }

// int find_max(int arr[][3],int row,int col){
    
//     for (int i = 2; i >=0; i--){
//         int sum = 0;
//         for (int j = 0; j < col; j++)
//         {
//             sum = sum + arr[i][j];
            
//         }
//         cout << sum << endl;
        
//     }
    
// }


// int main(){
//     int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
//     int row = 3;
//     int col = 3;
//    cout <<  find_max(arr,row,col);
// }




// find the maximum number in an array
//  int maxnumber(int arr[][3],int row,int column){
//      int maxAns = INT_MIN;
//      for (int i = 0; i < row; i++)
//      {
//         for (int j = 0; j < column; j++)
//         {
//          if (arr[i][j] > maxAns)
//          {
//              maxAns = arr[i][j] ;
//          }

//        }

//     }
//     return maxAns;
// }

// int main(){

//     int arr[3][3] ={
//     {10,20,30},{40,8,60},{70,80,90}
// };

// int row = 3;
// int column =3;
//     cout << "Max  number is:" << maxnumber(arr,row,column) << endl;

//     return 0;
// }

// Find the sum of rows
// void sum_of_row(int arr[][3],int row,int column){
    
//     for (int i = 0; i < row; i++){
//         int sum = 0;
//         for (int j = 0; j < column; j++)
//         {
//             sum = sum +arr[i][j];
//         }
//         cout << sum << endl;
//     }
    
   
// }



// int main()
// {
//     int arr[3][3] = {
//         {10, 20, 30}, {40, 80, 60}, {70, 80, 90}};

//     int row = 3;
//     int column = 3;
//     sum_of_row(arr,row,column);
    
//     return 0;
// }


//find sum of diagonally in an array 

// void diagonal_sum(int arr[][3],int row,int column){
//     int sum = 0;
//     for (int i = 0; i < row; i++)
//     {
//        sum = sum+arr[i][i];
       
//     }
//     cout << sum << endl;
// }



// int main()
// {
//     int arr[3][3] = {
//         {10, 20, 30}, {40, 80, 60}, {70, 80, 90}};

//     int row = 3;
//     int column = 3;
//     diagonal_sum(arr,row,column);
    
//     return 0;
// }


//Transpose of an array  

// int main(){
//     int arr[3][3] = {{10,20,30},{40,50,60},{70,80,90}};
//     int row = 3, col = 3;
//     int sum = 0;
//     for (int i = 0; i < row; i++)
//     {
//         for (int j = i; j < col; j++)//j = i+1 or j = i;
//         {
//            swap(arr[i][j],arr[j][i]);
//         }
        
        
        
//     }

//     for (int i = 0; i < row; i++)
//     {
//         for (int j = 0; j < row; j++)
//         {
//             cout << arr[i][j] << " ";
//         }
        
//     }
    
    
// }

// Two pointer approach negative number in left side and positive number in right side

// int main()
// {

//         int arr[] = {23,-7,12,-10,-11,40,60};
//         int n = 7;
//         int index=0;
//         int j = 0;
        
//         for (int index = 0; index < n; index++)
//         {
            
//             if (arr[index]<0)
//             {
//                 swap(arr[index],arr[j]);
//                 j++;
//             }
            
//         }
        
//        for (int i = 0; i < n; i++)
//        {
//         cout << arr[i] << endl;
//        }
       
//         return 0;
// }
// void sort_color(int arr[],int n){
//     int left = 0;
//     int right = n - 1;
//     int i = 0;
//     while(i<=right)
//     {
//         if (arr[i]==0)
//         {
//             swap(arr[i],arr[left]);
//             left++;
//             i++;
//         }
//         else if (arr[i]==2){
//             swap(arr[i],arr[right]);
//             right--;
//         }
//         else{
//             i++;
//         }
        
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
    
// }


// int main(){
//     int arr[]={1,0,2,2,1,0,1,0};
//     int n=8;
//     sort_color(arr,n);
// }

//Key pair problem (Assignment) N0:1{

//Method Number 1 
//Time complexity is 0(n^2)

// bool find_pair(int arr[],int n ,int key){
//     for(int i=0;i<n;i++){
//         for (int j = i+1 ; j < n; j++)
//         {
//             if (arr[i]+ arr[j] == key)
//             {
//                 return true;
//             }
            
//         }
        
//     }
//     return false;
// }

// int main()
// {
//     int arr[] = {1,4,45,6,10,8};
//     int n = 6;
//     int key = 16;
//     int ans = find_pair(arr,n,key);
//     if(ans == -1){
//         cout<<"No pair found"<<endl;
//     }
//     else{
//         cout<<"Pair found:" << ans<<endl;
//     }
// }


//Same Problem but different method Number 2
//Time complexity o(n)
// bool find_pair(int arr[],int n,int key){
//     int start = 0;
//     int end = n-1;
//     while (start < end)
//     {
//         int currsum = arr[start] + arr[end]; //1 + 45 = 47
//         if (currsum == key)//46==16 NO
//         {
//             return true; 
//         }
//         else if (currsum > key)//46>16 true then ans left me hotaii bcoz 
//         //46 se left me 16 haii after sorting
//         {
//             end--;
//         }
//         else{
//             start++; 
//         }
        
//     }
//     return false;
// }

// int main(){
//     int arr[] = {1,4,6,8,10,45};
//     int n = 6;
//     int key = 16;
//     int ans = find_pair(arr,n,key);
//     if(ans == -1){
//         cout<<"No pair found"<<endl;
//     }
//     else{
//         cout<<"Pair found:" << ans <<endl;
//     }

// }

// //Find pivot Index

// //The sum of leftside equal to right side and return index 
// //eg:1,7,3,6,5,6  1+7+3= 11 leftside and 5+6  = 11 right side and return index 3 which is 6 so not add 6

// int pivot_index(int arr[],int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         int rightsum = 0;
//         int leftsum = 0;
//         for (int j = 0; j < i; j++)//suru mee left side me arr haii 1,7,3,6,5,6 agar j<n kar baii taab suru me total add hojataii 
//         //lekin hamra 1 na kare ke haii kaile kii jaona per haam xii okara return kar baii add na 
//         {
//             leftsum = leftsum + arr[j];
//         }
//         for (int j = i+1; j < n; j++)//agar haam 1 per xii hamra i+1 kar baii kaila kii 1 bala ke return karbaii na kii add rightbala ke 
//         {
//             rightsum = rightsum + arr[j];
//         }
        
//         if (leftsum == rightsum)
//         {
//            return i;
//         }
        
//     }
//     return -1;
// }

// int main(){
//     int arr[] = {1,7,3,6,5,6};
//     int n = 6;
//     int ans = pivot_index(arr,n);
//     if(ans == -1){
//         cout<<"No pivot index found"<<endl;
//     }
//     else{
//         cout<<"Pivot index found at index: "<<ans<<endl;
//     }
// }


// //Find the Missing Element 
// int bubblesorting(int arr[],int n){
//     for (int i = 0; i < n; i++)
//     {
//        for (int j = 0; j < n-i-1; j++)
//     {
//         if (arr[j]>arr[j+1])
//         {
//             swap(arr[j],arr[j+1]);
//         }
        
//     }

//     }

    
    

    
    
    
// }
// int findMissing(int arr[],int n){
//     for (int i = 0; i <=n; i++)
//     {
//         if (arr[i] == i)
//     {
//         continue;
//     }
//     else{
//         return i;
//     }

//     }
//     return n;
    
    
// }

// int main(){
//     int arr[] = {0,3,2,1,5,4};
//     int n = 7;
//     int ans = bubblesorting(arr,n);

//     for (int i = 0; i < n; i++)
//     {
//        cout << arr[i] << " ";
//     }
    
//     int element_missing = findMissing(arr,n);
//     cout << "Missing Element is:" << element_missing << endl;
// }


//Find the Duplicate Number from an array(Method 1)

// int find_Duplicate(int arr[],int n){
//     for (int i = 0; i < n; i++)
//     {
//        for (int j = 0; j < n-i-1; j++)
//     {
//         if (arr[j]>arr[j+1])
//         {
//             swap(arr[j],arr[j+1]);
//         }
        
//     }

//     }

//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] == arr[i+1])
//         {
//             return arr[i];
//         }
        
//     }
//     return -1;
    
// }

// int main(){
//     int arr[] = {4,2,2,3,1};
//     int n = 5;

//     int ans = find_Duplicate(arr,n);
//     cout << "Duplicate Number is:" << ans << endl;


// }


//Method 2 (best method)
// int find_Duplicate(int arr[],int n){
//     while (arr[0] != arr[arr[0]])
//     {
//        swap(arr[0],arr[arr[0]]);
//     }
//     return arr[0];

// }

// int main(){
//     int arr[] = {1,3,2,2};
//     int n = 4;
//     int ans = find_Duplicate(arr,n);
//     cout << "Duplicate Number is:" << ans << endl;
// }

//Factorial

// int main(){
//     int n;
//     cout << "Enter the number:" << endl;
//     cin >> n;
//     if (n==0 && n== 1)
//     {
//         cout << "The factorial is:" << n << endl;
//     }
    
//     int fact = 1;
//     for (int i = 1; i <=n; i++)
//     {
//         fact = fact * i;
//     }
//     cout << "the output is:" << fact << endl;
// }



//Negative Number in left and positive in right;
// void arrange_ment(int arr[],int n){
//     int left = 0;
//     int right = n-1;
//     int index = 0;
//     while(left <= right){
//         if(arr[index] < 0){
//             swap(arr[index],arr[left]);
//             left++;
//             index++;
            
//         }
//         else if(arr[index]>0){
//             swap(arr[index],arr[right]);
//             right--;
//         }
//         else{
//             index++;
//         }
        
        
//     }
//     cout << "After Sorting:";
//     for(int i = 0; i<n; i++){
//         cout << arr[i] << " ";
//     }
// }

// int main(){
//     int arr[] = {-4,2,3,-1,0,-6};
//     int n = 6;
//     cout << "Before Sorting:";
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
    
//     arrange_ment(arr,n);
// }




//This is also right

// int main(){
//     int arr[] = {-4,2,5,-1,8,3};
//     int n = 6;

//     int start = 0;
//     int end = n - 1;
//     while(start <= end){
//         if(arr[start] < 0){
//             start++;
//         }
//         else if(arr[start] > 0){
//             swap(arr[start],arr[end]);
//             end--;
//         }
//         else{
//             start++;
//         }
//     }

//     for(int i = 0;  i<n; i++){
//         cout << arr[i]  << " ";
//     }
// }
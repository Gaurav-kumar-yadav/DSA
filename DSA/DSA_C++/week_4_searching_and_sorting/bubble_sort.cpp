#include <iostream>
#include<vector>
#include <cmath> 
using namespace std;


//Bubble_sorting

// void bubble_sort(int arr[],int n){
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " " ;
//     }
//     for (int i = 0; i < n-1; i++)
//     {
//         for (int j = 0; j < n-i-1; j++)
//         {
//             if (arr[j] > arr[j+1]) //but in descending order arr[j] < arr[j+1] use
//             {
//                 swap(arr[j],arr[j+1]);
//             }
            
//         }
        
//     }
//     cout << endl;
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
    
    
// }


// int main(){

//     int arr[] = {10,1,7,6,14,9};
//     int n = 6;
//    bubble_sort(arr,n);

//     return 0;
// }

//Selection Sorting

// int selection_sort(int arr[],int n){
//     for (int i = 0; i < 5; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     for (int i = 0; i < n-1; i++)
//     {
//         int min_index = i;
//         for ( int j = i+1; j < n; j++)//1,2,3,4 ko lagii samma chalxa
//         {
//             if (arr[j] < arr[min_index])
//             {
//                min_index = j;
//             }
            
//         }
//         swap(arr[i],arr[min_index]);
//     }
//     cout << endl;
//     for (int i = 0; i < n; i++){
//         cout << arr[i] << " ";
//     }
    
// }







// int main(){

//     int arr[] = {44,33,55,22,11};
//     int n = 5;
//     selection_sort(arr,n);

//     return 0;
// }



//Insertion Sort 

// int insertion_sort(int arr[],int n){
//     for(int i = 1; i<n; i++){
//         int curr = arr[i];
//         int prev = i-1;
//         while(prev >=0 && arr[prev] > curr){
//             arr[prev+1] = arr[prev];
//             prev--;
//         }
//         arr[prev+1] = curr;
//     }


// }

// int main(){
//     int arr[] = {4,1,5,3,2};
//     int n = 5;





//     insertion_sort(arr,n);
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i];
//     }
//     cout << endl;
    
//     return 0;
// }

//
// void bubble_sort(int arr[],int n){
    
//     for (int i = 0; i < n-1; i++) {
//         int min = i;
//         for (int j = i+1 ; j < n; j++)
//         {
//             if(arr[j]<arr[min])
            
//             min = j;
            
//         }
//         swap(arr[i],arr[min]);
        
//     }

//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
    
// }

// int main(){
//     int arr[]={10,1,7,6,14,9};
//     int n = 6;
//     bubble_sort(arr,n);
// }

// #include <iostream>
// using namespace std;

// int count_largest(int arr[], int n) {
//     int max_value = arr[0];
//     int count = 0;

//     // Find the maximum value
//     for (int i = 1; i < n; i++) {
//         if (arr[i] < max_value) {
//             max_value = arr[i];
//         }
//     }

//     // Count occurrences of the maximum value
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == max_value) {
//             count++;
//         }
//     }

//     return count;
// }

// int main() {
//     int arr[] = {4, 2, 2, 4, 2, 4, 1};
//     int n = 7;
//     int ans = count_largest(arr, n);
//     cout << arr[ans] << "Largest element count: " << ans << endl; // Output the count of the largest element
// }


//Only for practice 

// int main(){
//     int arr[] = {60,40,10,30,20};
//     int n = 5;
//     for(int i=0; i<n-1; i++){
//         for(int j = 0; j<n-1; j++){
//             if(arr[j] > arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//         }
//     }

    
// }

// for(int i = 0; i<n; i++){
//         cout << arr[i] << " ";
//     }
// }

// Merge Sort
int merge_sort(int arr[],int start,int mid,int end){
    vector<int>temp;//ee saab merge kar start 
    int i = start;
    int j = mid+1;
    while(i<=mid && j<=end){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i<=mid){
        temp.push_back(arr[i]);
        i++;

    }

    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }
    for(int idx = 0; idx<temp.size(); idx++){
        arr[idx+start] = temp[idx];//temp se original me copy kar ke haii taab 
    }

}
void mergesort(int arr[],int start,int end){
if(start==end){//base case s==e then single element me saab divide hogel haii
    return;
}
    int mid = (start + end)/2;//find mid 
    mergesort(arr,start,mid);//start se leke mid taak left side
    mergesort(arr,mid+1,end);//mid + 1 se leke end taak
    merge_sort(arr,start,mid,end);//merge // combine kar aba

}

int main(){
    int arr[] = {12,31,35,8,32,0};
    int n = 6;
    int start = 0; 
    int end = n-1;
    mergesort(arr,start,end);
    for(int i = 0; i<n; i++){
        cout << arr[i] << " ";
    }
}


// Quick sort 

// void quickSort(int arr[],int start,int end){
//     if(start>=end){
//         return;
//     }
//     int i = start - 1;
//     int j = start;
//     int pivot = end;
//     while(j<pivot){
//         if(arr[j] <= arr[pivot]){
//             i++;
//             swap(arr[i],arr[j]);
//         }
//         j++;
//     }
//     i++;
//     swap(arr[i],arr[pivot]);
//     quickSort(arr,start,i-1);
//     quickSort(arr,i+1,end);
// }
// int main(){
//     int arr[] = {7,2,1,8,6,3,5,4};
//     int n = 8;
//     int start = 0;
//     int end = n-1;
//     quickSort(arr,start,end);
//     for(int i = 0; i<n; i++){
//         cout << arr[i] << " ";
//     }
// }

// void decimal(int n){
//     int ans = 0;
//     int i = 0;

//     while(n != 0){
//         int bit = n%10;
        
//         ans = (ans * 10) + bit;
        
//         n = n/10;
//         i++;
//     }
//     cout << ans << " ";
// }

// int main(){
//     int n = 123 ;
    
//     decimal(n);
// }
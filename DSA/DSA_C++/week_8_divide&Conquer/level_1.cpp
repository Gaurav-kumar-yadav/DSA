#include<iostream>
#include<vector>
using namespace std;
//Merge sort

// void merge(int arr[],int s,int e){
//     //to find left and right 
//     int mid = (s+e)/2;

//     //to find left length of an array
//     int lenLeft = mid - s +1;
//     //to find right length of an array
//     int lenRight = e - mid;

//     //create left and right array dynamic allocation
//     int* left = new int[lenLeft];
//     int* right = new int[lenRight];

//     int k = s; //starting index of left array  value in original array;

//     //copy original elements to  left  array
   
//     for(int i = 0;i<lenLeft;i++){
//         left[i] = arr[k];
//         k++;
//     }
   
//     k = mid + 1;//right array tohara mid + 1 se start hoeta haii ;
//     //copy original elements to  right  array
//     for(int i = 0;i<lenRight;i++){
//         right[i] = arr[k];
//         k++;
//     }

//     //merge 2 array
//     //left array and right array already sorted
//     int leftIndex = 0;// i = 0 se left bala start hoela haii
//     int rightIndex = 0;// i = 0 se right wala vi start hoela haii;
//     //galti ya per hotaii 
//     int mainArrayIndex = s;//original array start index s se void merge(arr[],s,e) ;

//     while (leftIndex<lenLeft && rightIndex < lenRight)
//     {
//         if (left[leftIndex]<right[rightIndex])
//         {
//             arr[mainArrayIndex] = left[leftIndex];
//             mainArrayIndex++;
//             leftIndex++;
//         }

//        else
//         {
//             arr[mainArrayIndex] = right[rightIndex];
//             mainArrayIndex++;
//             rightIndex++;
//         }
//     }
        
//         //Corner case 
//         //Case 1: left wala array khatam and left wala baaki then;
//          while (leftIndex<lenLeft)
//          {
//             arr[mainArrayIndex] = left[leftIndex];
//             mainArrayIndex++;
//             leftIndex++;
//          }

//          //Case 2:right wala khatam and left wala bakki
//          while (rightIndex<lenRight)
//          {
//             arr[mainArrayIndex] = right[rightIndex];
//             mainArrayIndex++;
//             rightIndex++;
//          }
        
    

//     //de-allocate
//         delete[] left;
//         delete[] right;
    


// }


// void mergesort(int arr[],int s,int e){
//     if (s>e)
//     {//invalid  array or empty array
//        return;
//     }
//     if (s==e)
//     {//for single array already sorted
//         return;
//     }
//     int mid = (s+e)/2;//break ke lagi 
//     //s see mid taak left bala part and mid+1 se e taak right bala part

//     //next step recursion ko bulaoo
//     mergesort(arr,s,mid);//left part ke lagi start s haii and end mid;
//     mergesort(arr,mid+1,e);//right bala ke start mid+1 and end e;

//     //merge 2 sort array
//     merge(arr,s,e); 
    
    
// }


// int main(){
//     int arr[]={2,1,4,6,5,3};
//     int size = 6;
//     int s = 0;
//     int e = size -1;

//     cout << "Before merge sort" << endl;
//     for (int i = 0; i < size; i++){
//     cout << arr[i] << " ";
//     }
//     cout << endl;

//     mergesort(arr,s,e);

//     cout << "After merge sort" << endl;
//     for (int i = 0; i < size; i++){
//     cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }


//Quick sort algorithm

//   void quicksort(int arr[],int start,int end){
//     if (start >= end)
//     {
//        return;
//     }
//     int pivot = end;
//     int i = start - 1;
//     int j = start;
//     while (j < pivot)
//     {
//         if (arr[j] < arr[pivot])
//         {
//             i++;
//             swap(arr[i], arr[j]);
            
//         }
//         j++;
//     }
//         i++;
//         swap(arr[i],arr[pivot]);
//         quicksort(arr,start,i-1);
//         quicksort(arr,i+1,end);

        
    
// }
// int main()
// {
//     int arr[]={7,2,1,8,6,3,5,4};
//     int size = 8;
//     int start = 0;
//     int end = size -1;
//     cout << "Before quick sort" << endl;
//     for (int i = 0; i < size; i++){
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     quicksort(arr,0,size-1);

//     cout << "After quick sort" << endl;
//     for (int i = 0; i < size; i++){
//         cout << arr[i] << " ";
//     }
// }

//merge sort method 2 easy way



// void quicksort(int arr[], int lb, int ub) {
//     if (lb >= ub) {
//         return;
//     }

//     int pivot = arr[lb];
//     int start = lb;
//     int end = ub;

//     while (start < end) {
//         while (arr[start] <= pivot) { //start less rahataii pivot se taak aage badhataii
//             start++;
//         }
//         while (arr[end] > pivot) {
//             //end more rahataii taab taak piche hotaii
//             end--;
//         }
//         if (start < end) {
//             // upper ke duno condition eko point per aake rukha jataii and start
//             // less rahataii end se taa swap kar  taii
//             swap(arr[start], arr[end]);
//         }
//     }


//     //if start and end cross hotaii taa  end ke pivot ke saaath swap kartaii
//     swap(arr[lb], arr[end]);  

//     //left part start lb se and end tohara start - 1 or end - 1
//     quicksort(arr, lb, start - 1);  // Sort the left part
//     //right part start end +1 se ub taaak or start se ub taak
//     quicksort(arr, start, ub);  // Sort the right part
// }

// int main() {
//     int arr[] = {7, 2, 1, 8, 6, 3, 5, 4};
//     int size = 8;
//     int lb = 0;
//     int ub = size - 1;

//     cout << "Before quick sort:" << endl;
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     quicksort(arr, lb, ub);

//     cout << "After quick sort:" << endl;
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }


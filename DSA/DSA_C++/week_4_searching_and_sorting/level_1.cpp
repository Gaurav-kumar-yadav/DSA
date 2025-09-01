#include <iostream>
#include <vector>
using namespace std;


//pivot element search in a rotated and sorting array

// int pivot_element(int arr[],int n) {
  
//     int start = 0;
//     int end = n - 1;
//     int mid = (start + end) / 2;
//     int ans = 0;
    

//     while (start <= end) {
//         //why 16 and 2 wala case solve karai xee because 12,14,16,2,4,6,8,10;12 se 16 taak asc and 2 se10 taak des 16 se 2 taak na asc na des ohise;
//         if (arr[mid] < arr[mid-1])//first case 16 and 2 bala ke samaal if mid 2 per  haii then 2<16 true remaining kauno case per true na haii
//         {
//             ans = mid -1;
//         }
//         else if (arr[mid] > arr[mid+1])//similiarly iif mid 16 per haii,16>2 true baakki kaun  case me true na haii;
//         {
//             ans = mid;
//         }

//         else if (arr[mid] < arr[mid+1])
//         {
//             start = mid + 1;

//         }
//         else if (arr[mid] > arr[mid-1])
//         {
//             end = mid - 1;
//         }
        
//        mid  = (start+end)/2;
//     }

//     return ans;
// }

// int main() {
//     int arr[] = {12,14,16,2,4,6,8,10};
//     int n = 8;


//     int ans = pivot_element(arr,n);
//     cout << ans << endl;
   

//     return 0;
// }

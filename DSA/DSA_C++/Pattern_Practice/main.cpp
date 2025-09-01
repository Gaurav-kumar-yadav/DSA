#include<iostream>
using namespace std;

// int main(){
    // for (int i = 0; i < 4; i++)
    // {
    //    for (int j = 0; j < 4; j++)
    //    {
    //     cout << "* " ;
    //    }
    //    cout << endl;
    // }



    // for (int i = 0; i < 4; i++)
    // {
    //     for (int j = 0; j < 4; j++)
    //     {
    //        if (i==0 || i==3)
    //        {
    //         cout << "*" ;
            
    //        }
           
           
    //        else{
    //         if (j==0 || j ==3)
    //         {
    //             cout << "*";
              
    //         }
    //         else{
    //             cout << " ";
                
    //         }
            
    //        }
          
    //     }
    //    cout << endl; 
    // }
    

    // for (int i = 0; i < 5; i++)
    // {
    //     for (int j = 0; j < i+1; j++)
    //     {
    //         cout << "   * " ;
    //     }
    //     cout << endl;
    // }
    


    // int a = -2;
    // int b = 5;
    // cout << (a | b);
    // return 0;

    //  int a = 2;
    // cout << (~a);
    // return 0;
    


//     for (int i = 0; i < 5; i++)
//     {
//        for (int j =0; j < 5; j++)
//        {
//         if (i==0 || i==4)
//         {
//            cout << "*";
//         }
//         else{
//             if (j==0 || j==4)
//             {
//                 cout << "*"  ;
//             }
            
//             else{
//                 cout << " ";
//             }
//         }
       
//        }
//        cout << endl;
//     }
    
// // }
// int uniquenum(int arr[],int n){
    
//     for (int  i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             int sum = 0;
//             cout << arr[i] << "," << arr[j] <<endl;
//             sum = sum + arr[i]+arr[j];
//             cout << sum << endl;
//         }
        
//     }
    
// }

// int main(){
//     int arr[] = {10,20,30};
//     int n = 3;
//     uniquenum(arr,n);
    

// }

#include <iostream>
#include <iostream>
#include <queue>
using namespace std;

int main() {
    int p, t;
    cin >> p >> t;  // Read number of queries and the value of T

    priority_queue<long long> maxheap;  // Max-heap to store the distances

    // Process the queries
    for (int i = 0; i < p; i++) {
        int qt;
        cin >> qt;  // Read the query type

        if (qt == 1) {  // Query type 1: add a new house
            int x, y;
            cin >> x >> y;  // Read coordinates (x, y)

            // Calculate the squared distance from the origin
            long long d = (long long) x * x + (long long) y * y;

            // If there are less than T houses, simply add this house to the heap
            if (maxheap.size() < t) {
                maxheap.push(d);
            }
            // Otherwise, if the new distance is smaller than the largest distance in the heap
            else if (d < maxheap.top()) {
                maxheap.pop();  // Remove the farthest house
                maxheap.push(d);  // Add the new house
            }
        }
        else if (qt == 2) {  // Query type 2: get the T-th nearest house
            cout << maxheap.top() << endl;  // Output the distance of the T-th nearest house
        }
    }

    return 0;
}



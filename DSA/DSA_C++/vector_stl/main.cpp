#include<iostream>
#include<vector>
#include<array>
#include<deque>
#include<list>
#include<stack>
using namespace std;

// dynamic array take input from user


// int main(){
//     int n;
//     cout << "Enter size of array:" << " " ;
//     cin >> n;
//     int *arr = new int[n];
//     for (int  i = 0; i < n; i++)
//     {
//         cout << "Enter the element:" << endl;
//         cin >> arr[i];
//     }
    
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
        
//     }
//     cout << endl;
    
    

// }

// int main(){
//     int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
//     int row = 3, col = 3;
//     int sum = 0;
//     for (int i = 0; i < row; i++)
//     {
//         for (int j = i+1; j < col; j++)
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



//vector in c++


// void printvector(vector<int> arr){
//     int size = arr.size();//to know the size
//     for (int  i = 0; i < size; i++)
//     {
//         cout << arr[i] << endl;
//     }
    
// }



// int main(){
//     vector<int>arr; //This is also an array

//     arr.push_back(1);
//     arr.push_back(2);
//     arr.push_back(3);
//     arr.push_back(4);
//     arr.push_back(5);

//     printvector(arr);




//     return 0;
// }

//To know the size and capaacity 

// int main(){
//     vector<int>arr;
//     while (1)
//     {
//        int data;
//        cin >> data;
//        arr.push_back(data);
//        cout << "Capacity:" << arr.capacity() << "size:" << arr.size() << endl;
//     }
    
// }

//vector stl 
// int main(){

// int arr[5];
// vector <int>v(5,10);
// cout << v.size() << endl;
// for (int i = 0; i < v.size(); i++)
// {
//     cout << v[i] << endl;
// }

// return 0;
// }

// checking the default size of vector 
// int main(){
//     vector<int>v;
//     cout << v.size() << endl;


//     return 0;
// }

//2D array

// int main(){
//     vector <vector<int>>arr(5,vector<int>(10,0));
//     for (int i = 0; i < arr.size(); i++){
//         for (int j = 0; j < arr[i].size(); j++){
//             cout << arr[i][j];
//         }
//         cout << endl;
//     }
// }


// STL by code help
    // int main(){
    //     int basic[3] = {1,2,3};

    //     //Initialization stl static
    //     array<int,4>a={1,2,3,4};
    //     //Traversal in stl array
    //     int size = a.size();
    //     for (int i = 0; i < size; i++)
    //     {
    //         cout << a[i] << " ";
    //     }
        
    //     cout << endl;
    //     //To access the element at indexwise;
    //     cout << "Element at 2nd index:" << a.at(2) << endl;
    //     //To check the array are empty or not
    //     cout << "Empty or not:" << a.empty() << endl;

    //     //Acess the first element and last element
    //     cout << "First element:" << a.front() << endl;
    //     cout << "Last element:" << a.back() << endl;



    // }


    //STL Dynamic allocation Method 1

    // int main(){
    //     vector<int> v;//vector initialization
    //     cout << "capacity->"<< v.capacity() << endl;//Initial me size 0;
    //     cout << "size->" << v.size() << endl;

    //     //To push the element 
    //     v.push_back(1);
    //     cout << "capacity" << v.capacity() << endl;
    //     cout << "size" << v.size() << endl;

    //     v.push_back(2);
    //     cout << "capacity" << v.capacity() << endl;
    //     cout << "size" << v.size() << endl;

    //     v.push_back(3);
    //     cout << "capacity" << v.capacity() << endl;
    //     cout << "size" << v.size() << endl;

    //     v.push_back(4);
    //     cout << "capacity" << v.capacity() << endl;
    //     cout << "size" << v.size() << endl;

    //     //Access the index
    //     cout << "Index 3:" << v.at(3) << endl;
    //     cout << "front:" << v.front() << endl;
    //     cout << "back:" << v.back() << endl;


    //     int size = v.size(); //print the vector array before pop
    //     for (int i = 0; i < size; i++)
    //     {
    //         cout << v[i] << " ";
    //     }
    //     cout << endl;

    //     v.pop_back();//remove the last element

    //         //print the vector array after pop
    //         size = v.size();

    //      for (int i = 0; i < size; i++)
    //     {
    //         cout << v[i] << " ";
    //     }
    //     cout << endl;

    //     //To clear the array
    //     cout << "before clear:" << v.size() << endl;
    //     v.clear();
    //     cout << "After clear:" << v.size() << endl;
        

    // }


    //Method 2

    

    // int main() {
    //     // Initialize a vector with some elements
    //     vector<int> numbers = {10, 20, 30, 40, 50};

    //     // Display the vector before pop_back()
    //    cout << "Before pop_back: ";
    //     for (int num : numbers) {
    //         cout << num << " ";
    //     }
    //     cout << endl;

    //     // Perform pop_back() operation
    //     numbers.pop_back();
    //      numbers.pop_back();
         


    //     // Display the vector after pop_back()
    //    cout << "After pop_back: ";
    //     for (int num : numbers) {
    //         std::cout << num << " ";
    //     }
    //     cout << endl;

    //     return 0;
    // }



    //Important


    // int main(){
    //     vector <int> a(5,1);//5 means size and 1 means print 1, 5times
        
    //     for(int i:a){
    //         cout << i << " " ;
    //     }
    // }


    //Deque method 
    //push and pop

    // int main(){
    //     deque<int>d;//Initialize the deque

    //     d.push_back(1);
    //     d.push_front(2);

    //     for(int i:d){
    //         cout << i << " ";
    //     }
    //     cout << endl;

    //     d.pop_back();

    //      for(int i:d){
    //         cout << i << " ";
    //     }
    //     cout << endl;

    //     d.pop_front();
    //      for(int i:d){
    //         cout << i << " ";
    //     }
    //     cout << endl;


    // }
    


    //erase method in deque

    // int main(){

    //     vector<int>a;
        
    //     a.push_back(1);
    //     a.push_back(2);
    //     a.push_back(3);
    //     a.push_back(4);

    //     for(int i:a){
    //         cout << i << " ";
    //     }
    //     cout << endl;

    //     cout << "Before erase size:" << a.size() << endl;
    //     a.erase(a.begin(),a.begin()+3);//start and end 
    //     cout << "After erase size:" << a.size() << endl;
    //      for(int i:a){
    //         cout << i << " ";
    //     }
    //     cout << endl;

    // }


    //List in vector stl

    // int main(){
    //     list<int> l;
    //     l.push_back(1);
    //     l.push_back(2);
    //     l.push_back(3);
    //     l.push_back(4);
    //     l.push_back(5);
    //     l.push_back(6);
    //     l.push_front(7);
    //     l.push_front(8);
        
    //     for(int i:l){
    //         cout << i << " ";
    //     }
    //     cout << endl;
    // }


    //Stack in stl //last in first out

    //2D vector STL
    // int main(){
    //     vector<vector<int>>arr(5,vector<int>(10,0));//5  row and 10 go 0 print
    //     for (int i = 0; i < arr.size(); i++)
    //     {
    //         for (int j = 0; j < arr[i].size(); j++)//arr[i] per khara xii taa(arr[i].size gives the no.of size of col)
    //         //okara size nikale ke lagii arr[i].size(); okara row ke column size denote
    //         {
    //            cout << arr[i][j] << " ";
    //         }
    //         cout << endl;
    //     }
        
    // }

    //   int main(){
    //     int row = 5;
    //     int col = 10;
    //     vector<vector<int>>arr(row,vector<int>(col,0));//5  row and 10 go 0 print
    //     for (int i = 0; i < row; i++)
    //     {
    //         for (int j = 0; j < col; j++)//arr[i] per khara xii taa(arr[i].size gives the no.of size of col)
    //         //okara size nikale ke lagii arr[i].size(); okara row ke column size denote
    //         {
    //            cout << arr[i][j] << " ";
    //         }
    //         cout << endl;
    //     }
        
    // }


    //very very important Method 1
    //jagged array


    //method 1 This is also a jagged array and it is simple
     
    // int main(){

    // vector<vector<int>> brr;

    // vector<int>vec1(7,0);
    // vector<int>vec2(5,2);
    // vector<int>vec3(3,0);
    // vector<int>vec4(7,-1);

    // brr.push_back(vec1);
    // brr.push_back(vec2);
    // brr.push_back(vec3);
    // brr.push_back(vec4);

    
    // for (int i = 0; i < brr.size(); i++)
    // {
    //     for (int j = 0; j < brr[i].size(); j++)
    //     {
    //         cout << brr[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    
    // }




    

    


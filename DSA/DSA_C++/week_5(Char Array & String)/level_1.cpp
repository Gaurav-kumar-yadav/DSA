#include <iostream>
#include<string.h>
using namespace std;


// Feature	char	string
// Definition	Represents a single character.	Represents a sequence of characters.
// Syntax	Declared using char and enclosed in single quotes ('A').	Declared using string and enclosed in double quotes ("Hello").
// Size	Occupies 1 byte.	Varies based on the number of characters.
// Null Terminator	Requires '\0' to indicate the end (in char arrays).	Managed automatically. No need for '\0'.
// Flexibility	Limited functionality; manipulation requires manual logic.	Offers powerful built-in methods like .length(), .substr(), .append().
// Best Use Case	Suitable for storing single characters or working with ASCII values.	Preferred for handling words, sentences, and complex text data.

// int main()
// {

//     //  Method 1 creation of character in array

//        char ch[5];
//        int n = 5;
//        for (int i = 0; i < n; i++)
//        {
//         cout << " Enter character" << i << endl;
//         cin >> ch[i];

//        }
//        for (int i = 0; i < n; i++)
//        {
//         cout << ch[i];
//        }
//     }




    // creation of a character in an array
    //Method 2


    // char ch[5];
    // cin >> ch;
    // cout << ch;




    //To find the null character in char array

    // char ch[10];
    // cout << "Enter string:";
    // cin >> ch;
    // for (int i = 0; i < 10; i++)//Remaining Bytes me random value store
    // {
    //     cout << "char at index" << i << " :" << ch[i] << endl;
    // }
    
    // // //explict typecasting
    
    // char temp = ch[6];
    // int value = (char)temp;//to get the integer of null character
    // cout << "Null character:" << value << endl;


    //To get full string

    // char ch[100];
    // cin.getline(ch,100);
    // cout << ch << endl;

    //To find the length of string using built in function

    // int main(){
    //     char ch[100];
    //     cin.getline(ch,100);
    //     cout << "Length of string:" << strlen(ch) << endl;
    // }

    // int main(){
    //     char ch[100];
    //     cout << "Printing the number:";
    //     cin.getline(ch,100);
    //     cout << ch ;
    // }

    // //To find the length of string using inbuilt function
    //     int print_length(char ch[]){
    //         int count = 0;
    //         int i = 0;
    //         //jaab taak ch[i] == null character na miltaii taab taak loop chaltaii
    //         while(ch[i]!='\0'){
    //             if(ch[i]==' '){//If agar space haii taa ignore kar 
    //             // not count the space
    //                 i++;
    //             }
    //             else{
    //                 //count ke ++ kar and i ke increase kar
    //             count++;
    //             i++;
    //             }
    //         }
    //         return count;
    //     }

    //  int main(){
    //     char ch[100] = "MY name is gaurav";
        
        
    //     cout << "The total count is:" << print_length(ch);


    //  }

    //Reverse a string
    // void reverse_word(char ch[],int size){
    //     int start = 0;
    //     int end = size-1;
    //     while(start<=end){
    //         swap(ch[start],ch[end]);
    //         start++;
    //         end--;
    //     }
    //     for(int i = 0; i<size; i++){
    //         cout << ch[i] << " ";
    //     }
    //     cout << endl;
    // }

    // int main(){
    //     char ch[50];
        
    //     cout << "Enter a string: ";
    //     cin.getline(ch,50);
    //     int n = strlen(ch);
    //     reverse_word(ch,n);
    // }

//convert lower case into uppercase

//    void convert_upper(char ch[],int n){
    
//     int i = 0;
//     while(ch[i] != '\0'){
//         if(ch[i]>='a' && ch[i]<='z'){
//             //Formula like any char small c to capital C
//             // ch[i]=99-97+65 = 67 and 67 is C
//             ch[i]= ch[i] - 'a' + 'A';
//         }
//         i++;
//     }
//     for(int i = 0; i<n; i++){
//         cout << ch[i] << " ";

//      }
//      cout << endl;
//    }

//     int main(){
//         char ch[100];
//         cout << "Enter a string: ";
//         cin.getline(ch,100);
//         int n = strlen(ch);
//         convert_upper(ch,n);
//     }


  

    //Replace @ with space 

    // int replace_with_space(char ch[],int n){
    //     int i = 0;
    //     while(ch[i] != '\0'){
    //         if (ch[i] == '@')

    //         {
    //             ch[i] = ' ';
    //         }
    //         i++;
    //     }
    //     return ch[i];
    // }

    // int main(){
    //     char ch[100];
    //     int n = 100;
    //     cin.getline(ch,n);
    //     int length = strlen(ch);
    //    int a=  replace_with_space(ch,n);
    //     for (int i = 0; i < length; i++)
    //     {
    //         cout << ch[i] ;
    //     }
        

    // }
    
    //Checking Palindrome 
    // bool check_palindrome(char ch[],int length){
        
    //     int first = 0;
    //     int last = length-1;
    //     while (first<=last)
    //     {
    //         if (ch[first] == ch[last])
    //         {
                
    //             first++;
    //             last--;
    //         }
    //         else{

    //             return false;
    //         }
    //     }
    //     return true;
    // }

    // int main(){
    //     char ch[100];
    //     int n = 100;
    //     cin.getline(ch,n);
    //     int length = strlen(ch);
    //    bool ispalindrome=  check_palindrome(ch,length);
    //    if (ispalindrome)
    //    {
    //     cout<< "Valid  palindrome: " << ch << endl;
    //    }
    //    else{
    //     cout<< "Not a palindrome" << ch << endl;
    //    }
       
       
        
    // }

    // Topic String

    // int main(){
    //     string str;
    //     cout << "Enter the string :" << endl;
    //     getline(cin,str);

    //     cout << str << endl;

    //     int i = 0;
    //     while (str[i]!='\0')
    //     {
    //         cout << "The index of " << i << " :" << str[i] << endl;
    //         i++;
    //     }
      
    //     int value = (int)str[6];
    //     cout << "The last index:" << value << endl;
    // }


    //function in string

    // int main(){
        // string str;
        // cin >> str;
        // string temp = "";

        // cout << "Length of string:" << str.length() << endl;
        // cout << "String is empty or not:" << str.empty() << endl;
        // cout << "String is empty or not:" << temp.empty() << endl;
        // cout << "character at position 0 at:" << str.at(0) << endl;
        // cout << "front character of string is:" << str.front() << endl;
        // cout << "back character of string is:" << str.back() << endl;


        // // append function

        // string str1 = "gaurav";
        // string str2 = "kumar";

        // cout << "before appending" <<endl;
        // cout << str1 <<endl;
        // cout << str2 << endl;

        // str2.append(str1);

        // cout << "After appending" << endl;
        // cout << str1 <<endl;
        // cout << str2 << endl;


        // erase in string

        // string desc = "This is a car";
        // desc.erase(4,3); //kaun index se erase kare ke haaii raa ketna
        // cout << desc << endl;
 
    //     // // npos 

        // string str1 = "my name is gaurav";
        // string str2 = "name";
        // if (str1.find(str2) == string::npos)
        // {
        //     cout << " Found" << endl;
        // }
        // else{
        //     cout << "Not Found" << endl;
        // }
        

    // }


    //Taking input from user
    // int main(){
    //     string name;
    //     cout << "Enter your name: ";
    //     getline(cin,name);
    //     cout << "The number is:" << name << endl;

    // }


// }

// int main(){
//     char ch[100] = "abc";
//     char ch1[3] = "ab";
//     char ch3[6] = ch[100] + ch1[3];
//     cout << ch3 << endl;
//     for(int i = 0; i<str.length(); i++){
//         cout << str[i];;
//         // string str1 = str[i];
//         // cout << str1[i];
//         cout << endl;
//         for(int j = 0; j<str.length(); j++ ){
//             char ch = str[j];
//             cout << ch;
//             cout << endl;
//         }
//     }



    
// }


//Just for practice 
// void convert_lower(char ch[],int n){
//     int i = 0;
//     int j = n-1;
//     for(int i = 0; i<n; i++){
//         if(ch[i] == ch[j]){
//            i++;
//            j--;
//         }
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << ch[i];
//     }
    
// }



// int main(){
//     char ch[100] = "noon";
//     int n = strlen(ch);
//     convert_lower(ch,n);


// }
// bool totalcount(char ch[],int n){
//     int start = 0;
//     int end = n -1;
//     while(start<=end){
//         if(ch[start] == ch[end]){
//             start++;
//             end--;
//         }
//         else{
//             return false;
//         }
//     }
//     return true;
// }

// int main(){
//     char ch[100];
//     cin.getline(ch,100);
//     int n = strlen(ch);
//     bool ans = totalcount(ch,n);
//     if(ans){
//         cout << "Palindrome" << endl;

//     }
//     else{
//         cout << "Not Palindrome:" << endl;
//     }
    

// }

// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string s;
//     cin >> s;

//     int i = 0;
//     while (i < s.length() - 1) {
//         if (s[i] == s[i + 1]) {
//             // Remove both characters
//             s.erase(i, 2);
//             // Restart from beginning
//             i = 0;
//         } else {
//             i++;
//         }
//     }

//     cout << "Resultant string: " << s << endl;
//     return 0;
// }

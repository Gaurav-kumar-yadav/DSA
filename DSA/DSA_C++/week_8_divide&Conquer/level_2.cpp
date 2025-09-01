#include<iostream>
#include<cmath>
#include<string>
#include<vector>
using namespace std;

//permutation of string

// void printPermutation(string str,int i){//pass by value me sahi haii per reference me wrong ans string &str
//     if(i>=str.length()){// i means index and i > index then print and stop
//         cout<<str<<endl;
//         return;
//     }

//     //ek step haam kar baii baaki recursion 
//     //i ke harr ek position per kare ke lagi index 0,1,2,per kare ke lagi
//     for(int j=i;j<str.length();j++){
//         //swap kar dehii

//         swap(str[i],str[j]);

//         //baaki kaam recursion
//         printPermutation(str,i+1);//string me i haar ek baar increase hojataii

//         //swap(str[i],str[j]);//
//     }


// }







// int main(){
//     // string str = "abc";
//     string str ;
//     cout << "Enter string"<< endl;
//     cin>> str;
//     int i = 0;
//     printPermutation(str,i);





//     return 0;
// }



//Rat in a Maze


bool isSafe(int srcx,int srcy,int newx,int newy,int maze[][4],int row,int col,vector<vector<bool>> &visited){
    //posibility
    // 1.path closed
    // 2.out of bound 
    //3.jaona already visited ya explore hogela haii jaona per na jaii kee
    if (  //Path open raha taii 
          (newx>0 && newy<row) && //62 and 63 ke lagi out of bound se bache ke lagi
          (newy >=0 && newy < col) &&
          maze[newx][newy] == 1 && //Path open raha taii
          visited[newx][newy] == false)
    {
        return true;
    }
    else{
        return false;
    }
     

}


void printAllPath(int maze[4][4],int row,int col,int srcx,int srcy,string &output,vector<vector<bool>> &visited){
    if (srcx == row-1 && srcy == col-1)
    //Destination coordinates are row -1 and col -1
    //agar haaam x-axis row-1 and y-axis col-1 per xii destination reached so print 
    {
        cout << output << endl;
        return;
    }
    //ek case solve karo and baaki recursion
    //Case:UP movement
    int newx = srcx -1; // coordinates (x-1,y)
    int newy = srcy;
    if(isSafe(srcx,srcy,newx,newy,maze,row,col,visited)){
        //position 1 per se dusara position per challgeli taa mark visited
        visited[newx][newy] = true;
        //call recursion
        output.push_back('U');
        printAllPath(maze,row,col,newx,newy,output,visited);
        output.pop_back();//wapas ke time pop kar dee
        //backtracking,recursion see wapas abe ke time visited false kar dee
        visited[newx][newy] = false;

    }

     //Case:Right movement
     newx = srcx; // coordinates (x,y+1)
     newy = srcy + 1;
    if(isSafe(srcx,srcy,newx,newy,maze,row,col,visited)){
        //position 1 per se dusara position per challgeli taa mark visited
        visited[newx][newy] = true;
        //call recursion
        output.push_back('R');
        printAllPath(maze,row,col,newx,newy,output,visited);
        output.pop_back();//wapas ke time pop kar dee
        //backtracking,recursion see wapas abe ke time visited false kar dee
        visited[newx][newy] = false;

    }
     //Case:Down movement
    newx = srcx +1; // coordinates (x+1,y)
     newy = srcy;
    if(isSafe(srcx,srcy,newx,newy,maze,row,col,visited)){
        //position 1 per se dusara position per challgeli taa mark visited
        visited[newx][newy] = true;
        //call recursion
        output.push_back('D');
        printAllPath(maze,row,col,newx,newy,output,visited);
        output.pop_back();//wapas ke time pop kar dee
        //backtracking,recursion see wapas abe ke time visited false kar dee
        visited[newx][newy] = false;

    }

     //Case:Left movement
        newx = srcx; // coordinates (x,y-1)
        newy = srcy-1;
    if(isSafe(srcx,srcy,newx,newy,maze,row,col,visited)){
        //position 1 per se dusara position per challgeli taa mark visited
        visited[newx][newy] = true;
        //call recursion
        output.push_back('L');
        
        printAllPath(maze,row,col,newx,newy,output,visited);
        output.pop_back();//wapas ke time pop kar dee
        //backtracking,recursion see wapas abe ke time visited false kar dee
        visited[newx][newy] = false;

    }




    
}

int main(){

    int maze[4][4] = {
        {1, 0, 0, 0},
        {1, 1, 0, 0},
        {1, 1, 1, 0},
        {1, 1, 1, 1}
    };

    int row = 4;
    int col = 4;
    int srcx = 0;
    int srcy = 0;
    string output = "";
    vector<vector<bool>> visited(row,vector<bool>(col,false));
    if (maze[0][0] == 0)//agar x-axis 0 and y-axis 0 per hii closed path haii
    //return 0;
    {
        cout << "No path exits:" << endl;
        
    }
    else{//jaab one haii taab recursive call mar dee
    visited[srcx][srcy] = true;
    printAllPath(maze,row,col,srcx,srcy,output,visited);
}
}

 
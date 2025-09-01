#include<iostream>
#include<vector>
using namespace std;


//Global Variable and Local variable



// int x = 20; // Global variable

// int main(){
    
//      x = 4;  // This changes the value of the global variable `x` from 20 to 4
//     cout << x << endl;  // Prints the value of the global variable `x` which is now 4
//     cout << ::x << endl;  // Prints the global variable `x`, still 4


//     int x = 22;  // Local variable `x` in this scope hides the global `x`
//     x = 3;  // This changes the value of the local variable `x` to 3
//     cout << x << endl;  // Prints the local variable `x`, which is now 3
//     cout << ::x << endl; // Prints the global variable `x`, which is still 4


//     {
//         int x = 50;  // Another local variable `x` in this inner scope, hides both global and outer `x`
//         cout << x << endl;  // Prints the local variable `x` in this block, which is 50
//         cout << ::x << endl;  // Prints the global variable `x`, which is still 4
//     }

//     return 0;
// }





// int num = 10; // Global variable

// int main() {
    
//     cout << "Global num: " << num << endl; // Accesses the global variable

//     int num = 20; // Local variable
//     cout << "Local num: " << num << endl; // Accesses the local variable

//     cout << "Global num using scope resolution: " << ::num << endl; // Accesses the global variable using `::`

//     return 0;
// }






//Memory layout of program


// //oops concept

// //If class is empty then the size of that class is 1;

// class student{
//     //empty class and check without empty class if int a,int b in class the 
//     //total size is 8;it keep adding the size
//     // int a;
//     // int c;
//     // int b;
//     // float e;
//     // double f;
//     // long g;
//     string s;
//     bool present;
    
//     //single bool then 1 byte or combine me int,int ,bool then 12 byte not 9 byte

// // Important saab ke barka datatype ketaii okara hisaab ke kar detaii
// // eg: double,double,bool = 24; 8+8+1+7 padding

// };
// int main(){
//     cout << sizeof(student) << endl;
// }




// class student{

//     private://by default and access only in class
//     string gf;

//     public://access  in inside class and outside class
//     int id;// Properties or entities
//     int age;
//     string name;
//     int nos;
//     student(){//Only in public not in private 
//         cout << "This is a constuctor" << endl;//Constructor no return type;
//     }
//     // student(int _id,int _age, string _name){
//     //     id=_id;
//     //     age=_age;
//     //     name=_name;

//     //     cout << "This is a parametrized Constructer" << endl;
//     // }
//     student(int id,int age, string name){
//        this->id=id;//Using this-> is a pointer to point a current state;
//         this->age=age;
//         this->name=name;

//         cout << "This is a parametrized Constructer" << endl;
//     }

//     void study(){//behavour or method
//         cout << "studying" << endl;
//     }
//     void sleep(){
//         cout << "sleeping" << endl;
//     }
//     void bunk(){
//         cout << "bunking" << endl;
//     }
//     private:
//     void Chatting(){
//         cout << "Chatting with girlfriend" << endl;
//     }
// };

// int main(){

//     student s1;//object creation s1 vaariable and datatype of s1 is student and constructor;
//     student s3(1,12,"roshan");//second construction 
//     cout << s3.age<< endl;//print value of second construction


//     student s4(5,18,"Gautam");//accessing the this wala constructor;
//     cout << s4.name;


//     s1.id = 1;
//     s1.age = 20;
//     s1.name="gaurav";
//     s1.nos = 2;
//     s1.study();
//     s1.sleep();
    
    


//     student s2;//constuctor 
//     s2.id = 2;
//     s2.age = 22;
//     s2.name = "gautam";
//     s2.nos = 3;
    



//     // // Allocation on heap memory per 
//     // student *s1 = new student(1,12,"roshan");
//     // cout << s1->age << endl; //access using poniter to point the address and store in a heap per
//     // cout << (*s1).age << endl;//Acess both way;

//     // delete s1; //allocate ke baad free kare ke lagi;






    
//     int age1,age2;//not easy to implement and access and difficult to excess
//     int mark1,mark2; //then to get oops concept 
//     int subect,sub1,sub2;
//     int student1,student2;
  
    

//     return 0;

// }

//for Practice

// class student{
//   private:
//   int rollNo;
//   public:
//   string name;
  

//   student(string _name,int _rollNo){
//     this->name = _name;
//     this->rollNo = _rollNo;

//     cout << "Constructor called" << endl;
//   }
//   ~student(){
//     cout << "This is destructor called:" << endl;
//   }

//   int getrollNo(){
//     return rollNo;
//   }

//   int setrollNo(int rollNo){
//     this->rollNo = rollNo;
//   }

  
// };
// int main(){
//   student *obj = new student("gaurav",21);
//   cout << obj->name << endl;
//   obj->setrollNo(24);
//   cout << obj->getrollNo() << endl;
  
  



//   delete obj;
//   return 0;
  
  
// }


// Copy constructor 


// class myclass{
//     public:
//     int student;
//     string teacher;
//     string cr;
//     private:
//     float mark;
//     public:
//     myclass(int s,string t,string c,float m){
//         this->student= s;
//         this->teacher = t;
//         this->cr = c;
//         this->mark = m;
//     }
//     myclass(){
//         cout << "simple constructor" << endl;
//     }

// };


// int main(){
//     myclass obj(1,"udish","gautam",98);
//     cout << obj.cr << endl;



//     myclass obj1(obj);//copy constructor
//     cout << obj1.cr << endl;
   


//     return 0;
// }


//Getter and Setter




// class myclass {
// public:
//     string teacher;
//     string cr;

// private:
//     float mark;
//     int student;
//     int rollno;

// public:
//     int getstudent() {
//         return student;
//     }
//     int getRollno() {  // Renamed the method to avoid conflict
//         return rollno;
//     }

//     void setstudent(int stud) {
//         student = stud;
//     }
//     void setrollno(int roll) {
//         rollno = roll;
//     }
    
//     void display() {
//         cout << "Student name is: " << student << endl;
//         cout << "Rollno is: " << rollno << endl;
//     }

//     myclass() {
//         cout << "Simple constructor called:" << endl;
//     }
// };

// int main() {
//     myclass obj;
//     cout << "For myclass 1:" << endl;//for myclass 1;
//     obj.setstudent(10);
//     obj.setrollno(20);
//     obj.display();


//  myclass obj1;
//     cout << "For myclass 1:" << endl; //for myclass 2
//     obj1.setstudent(20);
//     obj1.setrollno(10);
//     obj1.display();




//     return 0;
// }



//Getter and Setter

// class myclass {
// public:
//     string teacher;
//     string cr;

// private:
//     float mark;
//     int student;
//     int rollno;

// public:
//     int getstudent() {
//         return student;
//     }
//     int getRollno() {  // Renamed the method to avoid conflict
//         return rollno;
//     }

//     void setstudent(int stud) {
//         student = stud;
//     }
//     void setrollno(int roll) {
//         rollno = roll;
//     }
    
   

//     myclass() {
//         cout << "Simple constructor called:" << endl;
//     }
// };

// int main() {
//     myclass obj;
//     cout << "For myclass 1:" << endl;//for myclass 1;
//     obj.setstudent(10);
//     obj.setrollno(20);
//     cout << "student for myclass1" << obj.getstudent() << endl;
//     cout << "rollno for myclass1" << obj.getRollno() << endl;


//  myclass obj1;
//     cout << "For myclass 1:" << endl; //for myclass 2
//     obj1.setstudent(20);
//     obj1.setrollno(10);
//     cout << "student for myclass2" << obj1.getstudent() << endl;
//     cout << "rollno for myclass2" << obj1.getRollno() << endl;




//     return 0;
// }


//Destructor

// class myclass {
// public:
//     string teacher;
//     string cr; 

// private:
//     float mark;
//     int student;
//     int rollno;

// public:
   

//     ~myclass() {//using telda sign
//         cout << "Simple destructor  called:" << endl;//First me constructor call then after destructor
//     }

//     myclass(){
//     cout<<"simple constructor called"<<endl;
//    }
// };

//A constructor is a special member function in a class that is automatically called when an object of the class is created. It is mainly used to initialize objects.
//A destructor is a special member function that is automatically called when an object goes out of scope or is deleted. It is used to release resources like memory, file handles, etc.
// int main() {
//     myclass obj; //static memory allocation(automatically call destruction)

//     myclass *obj1 = new myclass(); // not class with delete  dynamic allocation
//     delete obj1;// deallocate the memory or free the memory
    




//     return 0;
// }



//Static Keyword

// class myclass {
// public:
//     string teacher;
//     string cr;
//     static int timetocomplete;

// private:
//     float mark;
//     int student;
//     int rollno;
    

// public:
//     int getstudent() {
//         return student;
//     }
//     int getRollno() {  // Renamed the method to avoid conflict
//         return rollno;
//     }

//     void setstudent(int stud) {
//         student = stud;
//     }
//     void setrollno(int roll) {
//         rollno = roll;
//     }
    
   

//     myclass() {
//         cout << "Simple constructor called:" << endl;
//     }
// };

// int myclass::timetocomplete = 10;//syntax of static keyword 
// //:: is scope resolution

// int main() {
//     //Donot need of object creation
//     cout << myclass::timetocomplete << endl;

//     //if you want to create a object then access it also gives answer

//     myclass obj;
//     cout << obj.myclass::timetocomplete << endl;
    




//     return 0;
// }

//Static Keyword
// Belong to the class, not objects.
// Shared by all objects of the class.
// Initialized only once and retain their value across all objects

// class Student {
// public:
//     static int count;  // Shared by all objects

//     Student() {
//        count++; 
//        }  // Increases when an object is created

//     static void displayCount() {  // Can show count without any object
//         cout << "Total Students: " << count << endl;
//     }
// };

// int Student::count = 0;  // Initialize static variable

// int main() {
//     Student s1,s2,s3;
//     Student::displayCount();  // Output: Total Students: 2
// }



// Static Function

// class car{
//     public:
//     int wheel;
//     string color;
//     static int speed; // Static variable declaration
     
//     static int random(){
//         return speed;//use only jaona static int me rakha le xii jaona
//         //na kii int wheel and string color only static baala other errors
//     } 
// };
//     int car::speed = 140;
//     int main(){

//     cout << car::speed << endl;//no need of object creation;

//     car s1;
//     s1.random();
//     cout << s1.random() << endl;
    
// }


// Concept of const keyword



// class car{
//     public:
//     int wheel;
//     string color;
    
//     car(string col){
//         color = col;
//     }
     
     
// };
    
// int main(){
//    const car c1("red");//cannot change value;
//     cout << c1.color << endl;


//     c1.color = "green";//you can try to change the value it occur error
//     cout << c1.color << endl;

    
    
// }


//Initialization List

//MACROS keyword

// #define PI 3.14;//Pre-Processor //pahile ki define kar detaii //code readability
// //har  jagha na kihe ke par taaii 
// float circleArea(int r){
//     return PI *r*r;
// }
// float circleperimeter(int r){
//     return 2* PI * r;
// }

// int main(){
//     int r = 2;
//     cout << circleArea(r) << endl;
    


//     return 0;
// }


//Shallow and Deep Copy

// //Encapsulation 
// //Information hiding or data hiding and default is private class 
// it provide a security only access in same class not other class because of 
// private

// class student{
//     private:
//     string name;
//     int age;
//     int height;

//     public:
//     int getage(){
//         return this->age;
//     }
// };

// int main(){
//     student first;
//     cout << " Saab sahi chal raha haii" << endl;
//     return 0;
// }


// //Inheritance
// //Inheritance is a mechanism in which one class can inherit the properties of another class.





// class human {
//   private:
//     int salary;
//     int rollno;
//   public:
//     string name;

//     human(int salary, int rollno, string name) {
//         this->salary = salary;
//         this->rollno = rollno;
//         this->name = name;
//     }
    

//     void sleep() {
//         cout << "Sleeping" << endl;
//     }
// };

// class male : public human {
//   public:
//     string color;
    
//     //Note constructor in child class

//     male(int salary, int rollno, string name, string color) : human(salary, rollno, name) {
//         this->color = color;
//     }
// };

// int main() {
//     male m(50000, 101, "John", "Fair"); // Fixed object creation
//     cout << "Name: " << m.name << endl;
//     cout << "Color: " << m.color << endl;
    
//     m.sleep();
   
//     return 0;
// }

//very very important calling without using construction
// #include <iostream>
// using namespace std;

// // Base class
// class Human {
//   public:
//     string name;

//     void sleep() {
//         cout << name << " is sleeping." << endl;
//     }
// };

// // Derived class
// class Male : public Human {
//   public:
//     string color;

//     void showColor() {
//         cout << "Color: " << color << endl;
//     }
// };

// int main() {
//     Male m;
//     m.name = "John";      // Accessing 'name' from Human class
//     m.color = "Green";    // Accessing 'color' from Male class

//     m.sleep();            // Calling Human's method
//     m.showColor();        // Calling Male's method

//     return 0;
// }



//very very important 

// class human {
//   private:
//     int salary;
//     int rollno;

//     public:
//      human(string name,int salary,int rollno){ //constructor always public 
//       this->name = name;
//       this->salary = salary;
//       this->rollno = rollno;
      
//     }
//   protected:
//     string name;

   
    
// public://getter and setter always public
//     string getname(){
//       return this->name;
//     }

//     void setname(string _name){
//       this->name = _name;
//     }
//     void sleep() {
//         cout << "Sleeping" << endl;
//     }

    
// };



// int main() {
//   human male("gaurav",11,111);
//   cout << "Name: " << male.getname() << endl;
  
  
  
//   return 0;
// }



// class human{
//     public:
//     int height;
//     int weight;
//     int age;

//     public:
//     int getage(){
//         return this->age;
//     }

//     int setweight(int w){
//        return this->weight = w;
//     }



// };

// class male: public human{

//     public:
//     string color;
//     

//     void sleep(){
//         cout << "Male is sleeping" << endl;
//     }

// };

// int main(){
//     male obj1;
//     cout << obj1.age << endl;//return garbage value;
//     cout << obj1.weight << endl;
//     cout << obj1.color << endl;//you can also access human class properties;

//     obj1.setweight(70);//to set the weight
//     cout << obj1.weight << endl;

//     obj1.sleep();
     




// }

//example of protected class

// #include <iostream>
// using namespace std;

// // Base class
// class Human {
//   protected: // Protected data member
//     int age;

//   public:
//     void setAge(int a) {
//         age = a; // Accessible within the base class
//     }

//     void displayAge() {
//         cout << "Age (from Human class): " << age << endl;
//     }
// };

// // Derived class
// class Male : public Human {
//   public:
//     void showAge() {
//         cout << "Age (from Male class): " << age << endl; // Accessible in derived class
//     }
// };

// int main() {
//     Male m;
//     m.setAge(25);  // Setting age using public function of base class
//     m.displayAge(); // Accessing age via base class method
//     m.showAge();    // Accessing age directly in derived class method

//     return 0;
// }





// class student{
//   private:
//   int rollno;
//   public:
//   string name;
//   int age;
  
  
//   void display(){
//     cout << "displaying" << endl;
//   }
//   void painting(){
//     cout << "painting" << endl;
//   }
  
// };

// class good_student: public student{
//   public:
//   string branch;
  

//   void speak(){
//     cout << "Speaking" << endl;
//   }
// };


// class bad_student:public good_student{
//   public:
//   string subject;

//   string getsubject(){
//     return subject;
//   }

//   void setsubject(string subject){
//     this->subject=subject;
//   }
// };

// int main(){
  

//   bad_student  s1;
//   s1.setsubject("Maths");
//   cout << s1.getsubject() << endl;
//   s1.age=21;
//   cout << s1.age << endl;

// }

//Public and Protected

  //public and protected me protected hunxa and you
    //     you can access only in child class and parent class


// class human{
//     public:
//     int height;
//     int weight;
//     int age;

//     public:
//     int getage(){
//         return this->age;
//     }

//     int setweight(int w){
//        return this->weight = w;
//     }



// };

// class male: protected human{

//     public:
//     string color;
    

//     void sleep(){
//         cout << "Male is sleeping" << endl;
//     }

//     int getage(){//Here is a child class and access 
        
//         return this->age;
//     }

// };


// int main(){

//     male s1;
//     cout << s1.getage()  << endl;
// }





//Types of Inheritance 
// 1. Single Inheritance // previous code all are single Inheritance
// 2. Multilevel Inheritance

//  class animal{
//     public:
//     void speaking(){
//         cout << "speaking" << endl;
//     }
//  };

//  class dog:public animal{
//     public:
//     void barking(){
//       cout << "barking" << endl;
//     }
//  };

//  class cat:public dog{
//     public:
//     void eating(){
//       cout << "eating" << endl;
//     }

//  };

//  int main(){
//     cat c1;
//     c1.speaking();
//     c1.barking();
//     c1.eating();
//     return 0;
//  }

//Multiple Inheritance 

// class animal{
//     public:
//     void barking(){
//         cout << "speaking" << endl;
//     }
// };

// class human{
//     public:
//     void speaking(){
//         cout << "Barking" << endl;
//     }
// };

// class hybrid:public animal,public human{//Inherit both animal and human

//   public:
//   int name;
//   int getname(){
//     return name;
//   }

//   void setname(int name){
//     this->name=name;
//   }
//   void writing(){
//     cout << "writing" << endl;
//   }
// };

// int main(){
//     hybrid h1;
//     h1.speaking();
//     h1.barking();
//     h1.setname(10);
//     cout << h1.getname() << endl;
// }


//Hierarchical Inheritance

// class A{
//     public:
//     void speak(){
//         cout << "Speaking" << endl;
//     }
// };
// class B:public A{
//     public:
//     void bark(){
//         cout << "Barking" << endl;
//     }


// };

// class C:public A{
//     public:
//     void learn(){
//         cout << "Learning" << endl;
//     }
// };

// int main(){
//     A obj1;
//     obj1.speak();

//     // obj1.bark();Both bark and learn are not access because in A only speak
//     // obj1.learn();


//     B obj2;
//     obj2.speak();
//     obj2.bark();//In b it herits from A (speak()) and bark is in class
//     // obj2.learn(); not access not in herit


//     C obj3;
//     obj3.speak();
//     // obj3.bark();//Error not inherit
//     obj3.learn();
     


// }


//Inheritance Ambigity

// class A{
//     public:
//     void speak(){
//         cout << "Speaking" << endl;
//     }
// };

// class B{
//     public:
//     void speak(){
//         cout << "Not Speaking" << endl;
//     }
// };

// class C:public A,public B{
//     public:
// };

// int main(){

//     //How to know access the same function in different class
//     C obj1;
//     obj1.A::speak();//To access class A function 
//     obj1.B::speak();//class B function


// }


//Polymorphism
// one function behaving differently for different objects

// Function Overloading//same function name but different parameter or argument

// class A{
//     public:
//     void speak(){
//         cout << "Speaking" << endl;
//     };

//     void speak(int a){
//         cout << "Speaking " << a << endl;
//     };
// };

// int main(){
//     A obj1;
//     obj1.speak();
//     obj1.speak(10);

//     return 0;
// }


// #include <iostream>
// using namespace std;

// // Base class
// class Calculator {
// public:
//     // Function to add two integers
//     int add(int a, int b) {
//         return a + b;
//     }
// };

// // Derived class
// class AdvancedCalculator : public Calculator {
// public:
//     // Overloaded function to add three integers
//     int add(int a, int b, int c) {
//         return a + b + c;
//     }

//     // Overloaded function to add two float values
//     float add(float a, float b) {
//         return a + b;
//     }
// };

// int main() {
//     AdvancedCalculator calc;

//     // Accessing the base class method
//     cout << "Sum of 2 integers: " << calc.add(5, 10) << endl;

//     // Accessing overloaded methods from the derived class
//     cout << "Sum of 3 integers: " << calc.add(5, 10, 15) << endl;
//     cout << "Sum of 2 floats: " << calc.add(5.5f, 10.2f) << endl;

//     return 0;
// }



//Method Overriding

//  class animal{
//   public:
//   void speak(){ //Same function name ,same argument and inheritance 
//     cout << "class animal" << endl;
//   }
//  };
//  class dog:public animal{
//   public:
//   void speak(){
//     cout << "derived class" << endl;
//   }
//  };

//  int main(){
//   dog obj1;// or animal obj1;//check both
//   obj1.speak();//overrides the animal classs
//   animal obj2;
//   obj2.speak();

//   return 0;
//  }


// class student{
  
//   public:
//   int rollno;
//   int age;
  
// };

// int main(){
//   student s1;
//   s1.rollno = 101;
//   s1.age = 20;
//   student const s2 = s1;
  
//   cout << s2.age << " " << s2.rollno;

// }

// #include <iostream>
// using namespace std;

// // Abstract class
// class Animal {
// public:
// // The virtual keyword is crucial in the base class to enable runtime polymorphism (dynamic binding).
// // or  Virtual keyword enables overriding

//     // Pure virtual function (forces derived classes to implement it)
//     virtual void makeSound(){
//       cout << "Animal makes a sound." << endl;
//     };  
// };

// // Derived class implementing the abstract method
// class Dog : public Animal {
// public:
//     void makeSound() override {
//         cout << "Dog Barks: Woof! Woof!" << endl;
//     }
// };

// // Another derived class
// class Cat : public Animal {
// public:
//     void makeSound() override {
//         cout << "Cat Meows: Meow! Meow!" << endl;
//     }
// };

// int main() {
//     Animal* a1 = new Dog();  // Creating Dog object using base class pointer
//     Animal* a2 = new Cat();  // Creating Cat object using base class pointer

//     a1->makeSound();  // Calls Dog's makeSound()
//     a2->makeSound();  // Calls Cat's makeSound()

//     // Clean up memory
//     delete a1;
//     delete a2;

//     return 0;
// }


//why virtual is used
// virtual is a keyword used in the base class to indicate that a function can be overridden in a derived class.


//protected
// #include <iostream>
// using namespace std;

// class Animal {
//   protected:  
//     int age;  // Protected member

//   public:
//     void setAge(int a) {
//         age = a;  // Accessed within the same class
//     }

//     void displayAge() {
//         cout << "Animal's Age: " << age << endl;
//     }
// };

// class Dog : public Animal {
//   public:
//     void setDogAge(int a) {
//         age = a;  // Accessed within the derived class
//     }

//     void showDogAge() {
//         cout << "Dog's Age: " << age << endl;
//     }
// };

// int main() {
//     Dog d;
//     // d.age = 5;  ❌ Not allowed (protected members cannot be accessed directly outside the class)

//     d.setDogAge(5);  // Allowed via a public function in the derived class
//     d.showDogAge();  // Displays the age

//     return 0;
// }

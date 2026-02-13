// #include<iostream>
// #include<string>
// using namespace std;

// class Person{
//     public:
//     string name;
//     int age;

//     Person(string name,int age){
//         this->name=name;
//         this->age=age;
//     }
   
// };

// class Student : public Person{
//     //name,age,rollno
//     public:
//     int rollno;
//     Student(string name ,int age,int rollno):  Person( name, age){//parent class ko
//         this->rollno=rollno;
        
//     }

//     void getinfo(){
//         cout<<"name :"<<name<<endl;
//            cout<<"age :"<<age<<endl;
//               cout<<"roll no :"<<rollno<<endl;
//     }


// };




// int main(){
//     Student s1("rahulkumar",21,1234);
    
//     s1.getinfo();
//     return 0;
// }


// #include<iostream>
// #include<string>
// using namespace std;
// class   person{
//     public:
//     string name;
//     string rollno;
//     ~person(){
//         cout<<"parent ka distructor"<<endl;
//     }

// };
// class student :public person{
//     public:
//     int age;
//     ~student(){
//         cout<<"child ka distructor"<<endl;

//     }


//     void getinfo(){
//         cout<<"name :"<<name<<endl;
//            cout<<"age :"<<age<<endl;
//               cout<<"roll no :"<<rollno<<endl;
//     }
    

// };

// int main(){
// student s1;
// s1.name="ambreesh";
// s1.rollno=7;
// s1.age=54;

//     return 0;
// }


//

//......................................................................multi level inheritence
// #include<iostream>
// #include<string>
// using namespace std;
//  class Person{
//     public:
//     string name;
//     int age;

// };

// class Student:public Person{
//     public:
//     int rollno;

// };

// class gradstudent:public Student{
//     public:
//     string reasearcharea;


// };

// int main(){

//     return 0;
// }

//...............................................................................multiple inheritence

// #include<iostream>
// #include<string>
// using namespace std;

//  class Person{
//     public:
//     string name;
//     int age;

// };
// class Student{
//     public:
//     int rollno;
// };

// class TA:public Person,public Student{
//     public:
//     double salary;
//     void getinfo()
// {
//     cout<<"name :"<<name<<endl;
//     cout<<"salary :"<<salary<<endl;
//     cout<<"age :" <<age<<endl;
// }
// };

// int main(){
//     TA t1;
//     t1.name="ayush";
//     t1.salary=94348;
//     t1.age=9;
//     t1.getinfo();


//     return 0;
// }

//.......................................................hierarchial inheritence 


// #include<iostream>
// #include<string>
// using namespace std;

//  class Person{
//     public:
//     string name;
//     int age;

// };
// class Student :public Person{
//     public:
//    int rollno;
// };

// class Teacher:public Person{
//     public:
//     double salary;
//     void getinfo()
// {
//     cout<<"name :"<<name<<endl;
//     cout<<"salary :"<<salary<<endl;
//     cout<<"age :" <<age<<endl;
// }
// };

// int main(){
//     Teacher t1;
//     t1.name="ayusii";
//     t1.salary=94348;
//     t1.age=9;
//     t1.getinfo();


//     return 0;
// }



///hybrid

// #include<iostream>
// #include<string>
// using namespace std;

//  class Person{
//     public:
//     string name;
//     int age;

// };
// class Student :virtual Person{
//     public:
//    int rollno;
// };

// class Teacher: virtual public Person{
//     public:
//     double salary;
// };

// class graduatestudent :public Student{
//     public:
//     double passingyear;



// };
// class TA:public Teacher,public Student{
//     public:
//          void getinfo()
// {
//     cout<<"name :"<<name<<endl;
//     cout<<"salary :"<<salary<<endl;
//     cout<<"age :" <<age<<endl;
//     cout<<"rollno:"<<rollno<<endl;
// }
    


// };
// int main(){
//     TA t1;
//     t1.name="usma";
//     t1.age=8;
//     t1.salary=9873;
//     t1.rollno=9;
//     t1.getinfo();

//     return 0;
// }



//practice//
#include<iostream>
#include<string>
using namespace std;

class A{
    public:
    string name;
    

    public:
    int rollno;
    A(string name,int rollno){
        this->name=name;
        this->rollno=rollno;

    }



};
class B:public A{

    public:
    int id;

    public:

    B(string name ,int rollno,int id):A(name,rollno){
        this->id=id;
  

    }

    void print(){
    cout<<name;
    cout<<endl;
    cout<<rollno;
       cout<<endl;
       cout<<id;

    


}


};

int main(){
   
    
    A a("ambreesh",11);
    B b("yadav",56,3);
    b.print();
   

  

    return 0;

}

// 💡 Example 2: With parameterized constructor

// #include <iostream>
// using namespace std;

// class Parent {
// public:
//     Parent(int x) {
//         cout << "Parent constructor called with value " << x << endl;
//     }
// };

// class Child : public Parent {
// public:
//     Child(int x, int y) : Parent(x) { // call Parent’s parameterized constructor here
//         cout << "Child constructor called with value " << y << endl;
//     }
// };

// int main() {
//     Child obj(10, 20);
// }


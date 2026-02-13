#include<iostream>
#include<string>
using namespace std;

// class Teacher{
// //properties//attributes
// private:
// double slaary;

// public:
// Teacher(){
//     // cout<<"hi,I am  constructr\n";
//     //nonpara
//     dept="computer sceince ";
//     //dept ki value c.s ho jaai har ek teacher
//     //ke leye.
// }
// string name;
// string dept;
// string sub;


// //setter
// void setSalary(double s){
//     slaary=s;
// }
// // getter

// double getSalary(){
//     return slaary;
// }
// };
// int main(){
//     Teacher t1;//constructer call automatically jab ham ek aobject craete karte hai tab;
//     Teacher t2;


//     t1.name="saurabh";
//     t1.dept="it";
//     t1.sub="chemestry";
//     cout<<t1.name;
//     t1.setSalary(25000);
//     cout<<t1.getSalary();
//     cout<<t2.dept;

            
//     return 0;
// }


// non prametrized

/////////////copy construcor//////////////

// #include<iostream>
// #include<string>
// using namespace std;

// class Teacher{
//    public:
//    string name;
//    string dept;
//    double salary;
// //   Teacher(){
// //     dept="c.s";
// //   }


//     Teacher(string name,string dept,double salary){
//         this->name=name;
//         this->dept=dept;
//         this->salary=salary;

//     }
//     //copy constructor
//     Teacher(Teacher &orgobj){
//         cout<<" i am copy contructor"<<endl;
//         this->name=orgobj.name;
//         this->dept=orgobj.dept;
//         this->salary=orgobj.salary;


//     }
    

//    void getinfo(){
//     cout<<"name :"<<name<<endl;
//     cout<<"subj :"<<dept<<endl;
//    }

// };
 

//  int main(){
//    Teacher t1("shreya", "it", 7863);
//      //t1.getinfo();
//    Teacher t2(t1);// custom copy contructor invoked
//      t2.getinfo();
// //    cout<<t1.name;
 


//     return 0;


//  }




// #include<iostream>
// #include<string>
// using namespace std;
//  class Student{
//     public:
//     string name;
//     double *cgpaptr;

//     Student(string name,double cgpa){
//         this->name=name;
//         cgpaptr=new double;
//         *cgpaptr=cgpa;

//     }

//     Student (Student &obj){
//         this->name=obj.name;
//         cgpaptr=new double;//cgpatr ko dobara se memory allocate ki
//         *cgpaptr=*obj.cgpaptr;
//         // jo value original ke andar store hai vo ya bhi store hai
        

//     }

//    void getinfo(){
//     cout<<"name :"<<name<<endl;
//     cout<<"cgpaa:"<<*cgpaptr<<endl;
//    }


// };


// int main(){
  
//   Student s1("hg",8.9);
//   Student s2(s1);//d cpy constructor
//   s1.getinfo();
//  *(s2.cgpaptr)=9.2;
//  s2.name="awjdh";
//  s2.getinfo();
 


 
//     return 0;
// }





class Student{
   public:
   string name;
   int rollno;
   double *cgpaptr;


   Student(string name,int rollno,int cgpa){
   
    this->rollno=rollno;
    this->name=name;
    cgpaptr = new double;
    *cgpaptr=cgpa;

   }

   Student(Student &orgobj){
    this->name=orgobj.name;
    this->rollno=orgobj.rollno;
    cgpaptr=new double;
    *cgpaptr=*orgobj.cgpaptr;

   }



   void printi(){
    cout<<"name :"<<name<<endl;
    cout<<"rollno :"<<rollno<<endl;
    cout<<"cgpa:"<<*cgpaptr<<endl;
   }



};


int main(){

    Student s1("ambreesh",65,6);
    Student s2(s1);
   *s2.cgpaptr=7;

   s1.printi();
   cout<<endl;
   s2.printi();


    return 0;
}
// #include<iostream>
// #include<string>
// using namespace std;

// class Teacher{
// //properties//attributes
// private:
// double slaary;

// public:
// string name;
// string dept;
// string sub;


// //methods or member function
// void changeDept(string newDept){
//     dept=newDept;

// }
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
//     Teacher t1;
//      t1.name="saurabh";
//      t1.dept="it";
//      t1.sub="chemestry";
//      cout<<t1.name;
//     t1.setSalary(25000);
//     cout<<t1.getSalary();

            
//     return 0;
// }

#include<iostream>
#include<string>
using namespace std;

class Teacher{
    public:

    string name;
    string dept;
    double salary;
    string subject;


Teacher(string name,string subject,double salary){
    this->name=name;
    this->subject=subject;
    this->salary=salary;



}




};

int main(){
    Teacher t1("ambreesh","chemistry",654);
    Teacher t2(t1);
    return 0;
}



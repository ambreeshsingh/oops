// #include<iostream>
// #include<string>
// using namespace std;

// class Person{
//    private:
//     string name;
//     string id;

//     public:
//     int rollno;
//     Person(string name,string id){
//         this->name=name;
//         this->id=id;
//     }
// void info(){
//     cout<<name<<endl;
//     cout<<id;
    
// }

   
// };


// int main(){
//     Person p1("llll","kk");
//     p1.info();
    
    
//     return 0;
// } 

#include<iostream>
#include<string>
using namespace std;

class Person{
  protected:
    string name;
    string id;

    public:
    Person(string name,string id){
        this->name=name;
        this->id=id;
    }
void info(){
    cout<<name<<endl;
    cout<<id<<endl;
    
}
 
};
class Student:public Person{
    public:
    Student( string name , string id):Person(name,id){
        
    }

    void info(){
    cout<<name<<endl;
    cout<<id;
    
}


};


int main(){
    Person p1("llll","kk");
    p1.info();
    Student s1("ambreesh","uid");
    s1.info();
    
    
    
    return 0;
} 
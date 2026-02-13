#include<iostream>
#include<string>
using namespace std;

class Person {
protected:
    string name;
    string id;

public:
    Person(string name, string id) {
        this->name = name;
        this->id = id;
    }

    void info() {
        cout << name << endl;
        cout << id << endl;
    }
};

class Student : public Person {
public:
    // Correctly call Person's constructor here
    Student(string name, string id) : Person(name, id) {
        // you can still access name and id here if you want
        cout << "Student object created for " << name << endl;
    }
};


class bacheler : public Person {
public:

    bacheler(string name, string id) : Person(name, id) {
        
    }
     void info() {
        cout << name << endl;
        cout << id << endl;
    }
};


int main() {
    Person p1("llll", "kk");
    p1.info();

    cout << endl;

    Student s1("Ambreesh", "UID123");
    s1.info();

 bacheler s2("hh","ii9");
 s2.info();





    return 0;
}

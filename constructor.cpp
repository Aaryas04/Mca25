#include <iostream>
#include <string>
using namespace std;

class Teacher{
    public:
    
    string name;
    string dept;
    string subject;
    double salary;

    //Non-parameterized or Default constructor
    Teacher(){
       name="Aarya Sasikumar";
     }

    //Parameterized constructor
    Teacher(string n, string d, string s, double sal){
        name=n;
        dept=d;
        subject=s;
        salary=sal;
    } 

    //Copy Constructor
    Teacher(Teacher &orgObj){
        this -> salary = orgObj.salary;
    }

    void changeDept(string newDept){
        dept=newDept;
    }

    void getInfo(){
        cout<<"Department: "<<dept<<endl;
        cout<<"Subject: "<<subject<<endl;
        cout<<"Salary: "<<salary<<endl;
    }

};

int main(){
    Teacher t1;
    cout<<"Name: "<<t1.name<<endl;
    Teacher t2("Aarya","Litreature","English",90000);
    t2.getInfo();
    Teacher t3(t2); // Custom Copy Constructor
    t3.getInfo();
    
    return 0;
}


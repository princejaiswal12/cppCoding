#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int age;
    float gpa;
    Student(){ // Default constructor

    }
    Student(string s){ // Parameterized constructor
        name = s;
    }
    Student(string s,int a){// Parameterized constructor
        name = s;
        age = a;
    }
    Student(string s,int a,float g){ // Parameterized constructor
        name = s;
        age = a;
        gpa = g;
    }
    Student(int a,string s,float g){ // Parameterized constructor
        name = s;
        age = a;
        gpa = g;
    }
};
int main(){
    Student s1("John",20); // Parameterized constructor
    s1.age = 50;//overwriting the value of age
    s1.gpa = 9.5;

    Student s2; // Default constructor
    s2.name = "Rohan";
    s2.age = 24;
    s2.gpa = 8.5;
    
    Student s3("Harry",21,9.0); // Parameterized constructor
    
    Student s4("Mohit"); // Parameterized constructor
    s4.age = 32;
    s4.gpa = 9.0;

    Student s5(22,"Rohit",8.0); // Parameterized constructor

    Student s6 = s1; // Deep Copy constructor changes in s6 will not affect s1
    s6.name = "Riya"; 

    Student s7(s1); // Deep Copy constructor changes in s7 will not affect s1
    s7.name = "Vijay";
    cout<<s1.name<<" "<<s1.age<<" "<<s1.gpa<<endl;
    cout<<s2.name<<" "<<s2.age<<" "<<s2.gpa<<endl;
    cout<<s3.name<<" "<<s3.age<<" "<<s3.gpa<<endl;
    cout<<s4.name<<" "<<s4.age<<" "<<s4.gpa<<endl;
    cout<<s5.name<<" "<<s5.age<<" "<<s5.gpa<<endl;
    cout<<s6.name<<" "<<s6.age<<" "<<s6.gpa<<endl;
    cout<<s7.name<<" "<<s7.age<<" "<<s7.gpa<<endl;


}
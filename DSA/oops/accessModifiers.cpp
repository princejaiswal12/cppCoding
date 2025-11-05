 #include<iostream>
using namespace std;
class Student{
public:
    string name;
    int rno;

    Student(){}
    Student(int rno,string name,float marks){
        this->rno = rno;
        this->name = name;
        this->marks = marks;
    }
    void getMarks(){ // Getter function
        cout<<marks<<endl;
    }
    void setMarks(float m){ // Setter function
        marks = m;
    }
private:
    float marks;
};
int main(){
    Student s1(101,"John",90.0);

    Student s2; 
    s2.name = "Rohan";
    s2.rno = 102;
    // s2.marks = 95.0; // Error: 'float Student::marks' is private within this context
    s1.getMarks();
    s1.setMarks(95.5);
    s1.getMarks();


}
#include<iostream>
using namespace std;
class student{  //user defintd data type
public:
    string name;
    int rno;    
    float marks;
    student(string n, int r, float m){
        name = n;
        rno = r;
        marks = m;
    }
};
void change(student& s){
    s.name = "harsh";
}
int main(){
    student s("raghav",76,92.6);
    // s.name = "prince";
    // s.rno = 73;
    // s.marks = 92.6;
    cout<<s.name<<endl;
    change(s);
    cout<<s.name<<endl;


}
#include<iostream>
using namespace std;
class Cricketer{
public:
    string name;
    int runs;
    float avg;
    Cricketer(string name,int runs,float avg){
        this->name = name;
        this->runs = runs;
        this->avg = avg;
    }
};
void changeName(Cricketer *c){
    // (*c).name = "Rohit";
    c->name = "Rohit";
}
int main(){
    Cricketer c1("Sachin",10000,55.0); 
    // Cricketer c2("Virat",12000,60.0);

    // Cricketer *p1 = &c1;
    // cout<<(*p1).name<<endl;
    // (*p1).name = "Rohit";
    // cout<<(*p1).name<<endl;
    
    cout<<c1.name<<endl;
    changeName(&c1);
    cout<<c1.name<<endl;
}
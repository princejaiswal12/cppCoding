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
int main(){
    Cricketer c1("Sachin",10000,55.0); 
    Cricketer* c2 =new Cricketer("Virat",12000,60.0);

    // int* ptr = new int(10); // Dynamic memory allocation heap memory 
    // cout<<*ptr<<endl;

    cout<<c1.name<<c1.runs<<c1.avg<<endl;
    // cout<<(*c2).name<<(*c2).runs<<(*c2).avg<<endl;
    cout<<c2->name<<c2->runs<<c2->avg<<endl;

}
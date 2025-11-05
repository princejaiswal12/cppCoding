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
    void print(int runs){
        cout<<this->name<<" "<<this->runs<<" "<<this->avg<<endl;
        cout<<runs<<endl;
    }
    int matches(){
        return runs/avg;
    }
};
int main(){
    Cricketer c1("Sachin",10000,55.0); 
    Cricketer c2("Virat",12000,60.0);
    
    c1.print(56);
    c2.print(45);
    cout<<c1.matches()<<endl;
    cout<<c2.matches()<<endl;
}
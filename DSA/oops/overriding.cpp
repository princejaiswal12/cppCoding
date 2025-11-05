#include<iostream>
#include<vector>
using namespace std;
class Scooty{
public:
    int speed;
    float mileage;
    virtual void sound(){ // Virtual function function overriding
        cout<<"vroom vroom"<<endl;
    }
};
class Bike:public Scooty{
public:
    int gears;
    void sound(){
        cout<<"Droom Droom"<<endl;
    }
};
class SuperBike:public Scooty{
public:
    int gears;
    void sound(){
        cout<<"Broom Broom"<<endl;
    }
};
int main(){
    Scooty* s = new Bike();
    s->sound();
    Scooty* s1 = new SuperBike();
    s1->sound();
    vector<Scooty*> v;
}
#include<iostream>
using namespace std;
class Scooty{
public:
    int speed;
    float mileage;
private:
    int bootSpace;

};
class Bike:public Scooty{
public:
    int gears;
};
int main(){
    Bike b1;
    b1.speed = 100;
    b1.mileage = 50.0;
    b1.gears = 5;
    // b1.bootSpace = 10; // Error: 'int Scooty::bootSpace' is private within this context 
}

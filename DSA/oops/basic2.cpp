#include<iostream>
using namespace std;
class Car{
    public:
    string name;
    int price;
    string model;
    int seats;

};
void printCar(Car c){
    cout<<c.name<<" "<<c.price<<" "<<c.model<<" "<<c.seats<<endl;
}
void changeCar(Car& c){ //pass by reference
    c.name = "Toyota";
}
int main(){
    Car c1;
    c1.name = "Audi";
    c1.price = 1000000;
    c1.model = "A8";
    c1.seats = 4;
    //cout<<c1.name<<" "<<c1.price<<" "<<c1.model<<" "<<c1.seats<<endl;

    Car c2; 
    c2.name = "BMW";
    c2.price = 2000000;
    c2.model = "X5";
    c2.seats = 5;

    Car c3; 
    c3.name = "Mercedes";
    c3.price = 3000000;
    c3.model = "S class";
    c3.seats = 4;

    printCar(c1);
    changeCar(c2); //pass by value
    printCar(c2);
    printCar(c3);

}
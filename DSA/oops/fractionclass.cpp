#include<iostream>
using namespace std;
class Fraction{
public:
    int num;
    int den;
    Fraction(int n,int d){
        num = n;
        den = d;
    }
    void print(){
        cout<<num<<"/"<<den<<endl;
    }
    Fraction operator+(Fraction f){
        int n = this->num*f.den + this->den*f.num;
        int d = this->den*f.den;
        Fraction ans(n,d);
        return ans;
    } 
    Fraction operator-(Fraction f){
        int n = this->num*f.den - this->den*f.num;
        int d = this->den*f.den;
        Fraction ans(n,d);
        return ans;
    }
    Fraction operator*(Fraction f){
        int n = this->num*f.num;
        int d = this->den*f.den;
        Fraction ans(n,d);
        return ans;
    }
    Fraction operator/(Fraction f){
        int n = this->num*f.den;
        int d = this->den*f.num;
        Fraction ans(n,d);
        return ans;
    }
};
int main(){
    Fraction f1(10,2); 
    Fraction f2(15,4);
    Fraction f3 = f1 + f2;// f1.add(f2);
    f3.print();
    Fraction f4 = f1 - f2;// f1.subtract(f2);
    f4.print();
    Fraction f5 = f1 * f2;// f1.multiply(f2);
    f5.print();
    Fraction f6 = f1 / f2;// f1.divide(f2);
    f6.print();

}
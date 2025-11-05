#include<iostream>
using namespace std;
class Cricketer{
public:
    int runs;
    int wickets;
    int average;
};
class Engineer{
public:
    int salary;
    int bonus;
    int totalSalary;
};
class Phodu : public Cricketer,Engineer{
public:
    int age;
    int height;
};
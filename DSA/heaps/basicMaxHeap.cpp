#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> pq; //max heap
    pq.push(10);
    pq.push(15);
    pq.push(5);
    pq.push(20);
    pq.push(11);
    cout<<pq.top()<<endl;
    pq.pop();
    cout<<pq.top()<<endl;
    priority_queue<int,vector<int>,greater<int>> pq1; //min heap
    pq1.push(10);
    pq1.push(15);
    pq1.push(5);
    pq1.push(20);
    pq1.push(11);
    cout<<pq1.top()<<endl;
    pq1.pop();
    cout<<pq1.top()<<endl;
}


#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v1;
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);
    v1.push_back(4);
    vector<int> v2;

    v2.push_back(1);
    v2.push_back(2);

    vector<int> v3;
    v3.push_back(1);

    vector< vector<int> > v; 
    v.push_back(v1);
    v.push_back(v2);
    v.push_back(v3);

    cout<<v[2][0]<<endl;

    cout<<v.size()<<endl;
    cout<<v[0].size()<<" "<<v[1].size()<<endl;

    

}
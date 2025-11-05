#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<string> v = {"flower","flow","flight"};
    sort(v.begin(),v.end());
    for (int i = 0; i < 3; i++)
    {
        cout<<v[i];
    }
}
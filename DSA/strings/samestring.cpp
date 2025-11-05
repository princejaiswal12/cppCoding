#include<iostream>
#include<vector>
#include<sstream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s = "Raghav is a coding teacher . he is a DSA teacher";
    stringstream ss(s);
    string temp;
    vector<string> v;
    while(ss>>temp){
        v.push_back(temp);
    }
    sort(v.begin(),v.end());
    // for(int i=0;i<v.size();i++){
    //      cout<<v[i]<<" "<<endl;
    // }

    int count = 1;
    int maxCount =1;
    for (int i = 1; i < v.size(); i++){
        if(v[i]==v[i-1]) count++;
        else count = 1;
        if(count>maxCount){
            maxCount = count;
        } 
    }
    count = 1;
    for(int i = 0;i<v.size();i++){
        if(v[i]==v[i-1]) count++;
        else count = 1;
    if(count==maxCount){
        cout<<v[i]<<" "<<maxCount<<endl;
    }
    }
}

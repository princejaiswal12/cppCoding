#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<int> v = {5,0,1,2,0,0,4,0,3};
    for(int i=0;i<v.size();i++){
        for(int j = 0;j< v.size()-1-i;j++){
            if(v[j]==0){
                int temp =v[j];
                v[j]=v[j+1];
                v[j+1]=temp;
            }
        }
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

    
}
    
    
#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<int> v = {2,1,3,34,5,6,4,8,7};
    for (int i = 0; i < v.size()-1; i++){ //n-1 pass
        int flag = true;
        for (int j = 0; j < v.size()-i-1; j++){
            if(v[j]>v[j+1]){
                int temp = v[j];
                v[j] = v[j+1];
                v[j+1] = temp;
                flag = false;
            }
        }
        if(flag==true) break;
    }
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    
}
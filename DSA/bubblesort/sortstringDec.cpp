#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    string s = "AZYZXBDXJK";
    string str ;
    for (int i = 0; i < s.size(); i++){
        if(s[i]>='X'){
            str.push_back(s[i]);
        }
    }
    cout<<str<<endl;
    // cout<<(int)'Z';
    for(int i =0 ;i<str.size()-1;i++){
        for (int j = 0; j < str.size()-i-1; j++){
            if(str[j]>str[j+1]){
                int temp = str[j];
                str[j]= str[j+1];
                str[j+1]=temp;
            }
        }
    }
    cout<<str;
}
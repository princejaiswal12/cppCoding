#include<iostream>
#include<string>
using namespace std;
int main(){
    string arr[] = {"0123","324","345","0023","003200"};
    int max = stoi(arr[0]);
    string maxS;
    for (int i = 0; i < 5; i++){
        int x = stoi(arr[i]);
        if (x>max){
            max = x;
            maxS = arr[i];
        }  
    }
    cout<<maxS;
    
}

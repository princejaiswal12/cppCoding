#include<iostream>
using namespace std;
void Linearsearch(vector<int> &a,int target){
    for(int i=0;i<a.size()<i++)
}

void binarysearch(vector<int> &a,int target){
    int i = 0;
    int j = a.size()-1;
    while(i<j){
        int mid = (i+j)/2;
        if(a[mid]==target){
            cout<<mid;
            return;
        }
        else if(target<a[mid]){
            j = mid;
        }
        else{
            i = mid;
        }
    }
}

int main(){
    vector<int> a = {1,2,3,4,5,6,7,8,9};
    Linearsearch(a,5);
    Binarysearch(a,5);

}
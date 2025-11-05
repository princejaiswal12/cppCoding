#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(5,3); //size = 5 each valve =3
    cout<<v[0]<<" "<<v[1]<<endl;
    // arr[3][4]
    vector< vector<int> > v1(3,vector<int> (4,20)); //3 crosss 4 vector each valve 20
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout<<v1[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<v1.size()<<" "<<v1[0].size()<<endl;
    

}
#include<iostream>
using namespace std;
void printmaze(int sr,int sc,int er,int ec,string s){
    if(sr>er||sc>ec) return;
    if(sr==er&&sc==ec){
        cout<<s<<endl;
        return;
    }
    printmaze(sr,sc+1,er,ec,s+'R');//right
    printmaze(sr+1,sc,er,ec,s+'D');//down

}
int main(){
    printmaze(1,1,5,5," ");
    return 0;
}
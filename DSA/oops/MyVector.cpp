#include<iostream>
using namespace std;
class Vector{
public:
    int *arr;   
    int size;
    int capacity;

    Vector(){
        size = 0;
        capacity = 1;
        arr = new int[1];
    }
    void add(int ele){
        if(size==capacity){
            capacity = capacity*2;
            int* arr2 = new int[capacity];
            for(int i=0;i<size;i++){
                arr2[i] = arr[i];
            }
            arr = arr2;
        }
        arr[size] = ele;
        size++;
    }
    void print(){
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int get(int index){
        if(index>=0 && index<size){
            return arr[index];
        }
        return -1;
    }
    void remove(){
        if(size>0){
            size--;
        }
    }
};
int main(){
    // int* arr = new int[5];
    // arr[0] = 10;
    // arr[1] = 20;
    // cout<<arr[0]<<" "<<arr[1]<<endl;
    Vector v;
    // cout<<v.size<<" "<<v.capacity<<endl;
    v.add(10);
    v.print();
    // cout<<v.size<<" "<<v.capacity<<endl;
    v.add(20);
    v.print();
    // cout<<v.size<<" "<<v.capacity<<endl;
    v.add(30);
    v.print();
    // cout<<v.size<<" "<<v.capacity<<endl;
    v.add(40);
    v.print();
    
    v.remove();
    v.print();

    cout<<v.get(2)<<endl;
    
}
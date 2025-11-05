#include<stdio.h>
void print1ton(int n){
    if (n==0) return;
    printf("%d \n",n);
    print1ton(n-1);
    printf("%d \n",n);
}
int main(){
    print1ton(5);
}
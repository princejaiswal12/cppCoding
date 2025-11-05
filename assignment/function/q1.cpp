// Write a function to print squares of first n natural numbers, taking n as argument to the function
#include <iostream>
using namespace std;
int square(int n) {
    return n * n;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for(int i=0;i<n;i++){
        cout << square(i) << " ";
    }
    cout << endl;
    return 0;
}
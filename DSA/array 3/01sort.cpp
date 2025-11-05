#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    int n;
    cout << "Enter the length of array: ";
    cin >> n;
    
    cout << "Enter array Elements (1, 0): ";
    for (int i = 0; i < n; i++) {
        int q;
        cin >> q;
        v.push_back(q);
    }
    
    int i = 0;
    int j = n - 1;
    
    // Two-pointer approach to sort binary array
    while (i < j) {
        if (v[i] == 1 && v[j] == 0) {
            // Swap v[i] and v[j]
            swap(v[i], v[j]);
            i++;
            j--;
        }
        if (v[i] == 0) i++;  // Move i forward if v[i] is already 0
        if (v[j] == 1) j--;  // Move j backward if v[j] is already 1
    }
    
    cout << "Sorted binary array: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    
    return 0;
}

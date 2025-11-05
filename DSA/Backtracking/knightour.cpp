#include<iostream>
#include<vector>
using namespace std;

vector<int> dx{-2, -1, -2, -1, +2, +1, +2, +1};
vector<int> dy{+1, +2, -1, -2, +1, +2, -1, -2};

bool isItSafe(vector<vector<int>> &grid, int i, int j, int n) {
    return i >= 0 && j >= 0 && i < n && j < n && grid[i][j] == -1;
}
void display(vector<vector<int>> &grid,int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<"\n";
    }
}

void f(vector<vector<int>> &grid, int i, int j, int n, int count) {
    // Base case: all cells visited
    if (count == n * n - 1) {
        grid[i][j] = count;
        display(grid,n);
        cout<<"****\n";
        grid[i][j] = -1;
        return;
    }

    // Try all 8 possible knight moves
    for (int k = 0; k < 8; k++) {
        int ni = i + dx[k];
        int nj = j + dy[k];

        if (isItSafe(grid, ni, nj, n)) {
            grid[i][j] = count; 
            f(grid, ni, nj, n, count + 1); 
            grid[i][j] = -1; 
        }
    }
}
void knightsTour(int n,int i,int j){
    vector<vector<int>> grid(n,vector<int>(n,-1));
    f(grid,i,j,n,0);
}
int main(){
    knightsTour(6,0,0);         
    return 0;
}



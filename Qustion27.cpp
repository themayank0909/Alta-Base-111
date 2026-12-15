#include <iostream>
#include <vector>

using namespace std;

int main() {
    int rows=0 , cols=0;
  cout<<"enter number of row and colums = ";
  cin>>rows>>cols;
    vector<vector<int>> grid(rows, vector<int>(cols));
    cout<<"enter row and colums velue = ";
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            cin >> grid[r][c];
        }
    }

  
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (c > 0) {
                cout << ' ';
            }
            cout << grid[r][c];
        }
        cout << '\n';
    }

    return 0;
}

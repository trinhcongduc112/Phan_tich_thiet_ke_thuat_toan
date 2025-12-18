#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>

using namespace std;

int min_sum(vector<vector<int>>& matran) {
    int m = matran.size();
    int n = matran[0].size();

   
    vector<vector<int>> ut(m, vector<int>(n, 0));

    
    ut[0] = matran[0];

   
    for (int i = 1; i < m; ++i) {
       
        for (int j = 0; j < n; ++j) {
            int min_1 = numeric_limits<int>::max();
           
            for (int k = 0; k < n; ++k) {
                if (k != j) {
                    min_1 = min(min_1, ut[i - 1][k]);
                }
            }
           
            ut[i][j] = matran[i][j] + min_1;
        }
    }

    
    int min_sum = numeric_limits<int>::max();
    for (int j = 0; j < n; ++j) {
        min_sum = min(min_sum, ut[m - 1][j]);
    }

    return min_sum;
}

int main() {
    int m, n;
    cin >> m >> n;
    vector<vector<int>> matran(m, vector<int>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> matran[i][j];
        }
    }

   
    int result = min_sum(matran);
    cout << result << endl;

    return 0;
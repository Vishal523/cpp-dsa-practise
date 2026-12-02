#include<iostream>
#include<vector>
using namespace std;

bool matrix(vector<vector<int>> &matrix, int target) {
    int m = matrix.size(), n = matrix[0].size();

    int r = 0, c = n - 1;
    while (r < m && c >= 0) {
        int mid = matrix[r][c];

        if (target == matrix[r][c]) {
            return true;
        } else if (target >= matrix[r][c]) {
            r++;
        } else {
            c--;
        }
    }

    return false;
}
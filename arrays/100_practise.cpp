#include<iostream>
#include<vector>
using namespace std;

int findDuplicate(vector<int>& arr) {
        int slow = arr[0], fast = arr[0];

        do {
            slow = arr[slow];
            fast = arr[arr[fast]];
        } while (slow != fast);

        slow = arr[0];

       int m = matrix.size(), n = matrix[0].size();

    int r = 0, c = n - 1;
    while (r < m && c >= 0) {
        if(target == matrix[r][c]) {
            return true;
        } else if (target < matrix[r][c]) {
            c--;
        } else {
            r++;
        }
    }

    return false;
    }

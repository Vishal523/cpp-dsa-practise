#include<iostream>
#include<vector>
using namespace std;

int peakIndexInMountain(vector<int>& A) {
    int st = 0, end = A.size();

    while (st <= end) {
        int mid = st + (end - st) / 2;

        if (A[mid-1] < A[mid] && A[mid] > A[mid + 1]) {
            return mid;
        } else if (A[mid-1] < A[mid]) {
            st++;
        } else {
            end--;
        }
    }

    return -1;
}
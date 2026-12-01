// Problem: 2Sum 
//          Given an array of integers and a target sum, find the indices of 
//          the two numbers such that they add up to the target.
//
// Approach: One-pass Hash Map. Iterate through the array once. For each element (first),
//           calculate its complement (sec = tar - first). Check if 'sec' already 
//           exists in the hash map. If found, push the indices to the answer and 
//           break. If not found, insert the current element and its index into the map.
//
// Time Complexity:  O(n) — Single pass through the array. Hash map lookups and 
//                           insertions take O(1) average time.
// Space Complexity: O(n) — In the worst case, we store up to 'n' elements in the 
//                           hash map if no matching pair is found immediately.


#include<iostream>
#include<vector>
using namespace std;

vector<int> twoSum(vector<int>& arr, int target) {
    unordered_map<int, int> m;
    vector<int> ans;

    for (int i=0; i<arr.size(); i++) {
        int first = arr[i];
        int second = target - first;

        if(m.find(second) != m.end()) {
            ans.push_back(i);
            ans.push_back(m[second]);
            break;
        }

        m[first] = i;
    }

    return ans;
}
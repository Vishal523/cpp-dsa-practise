#include<iostream>
#include<vector>
using namespace std;

vector<int> twoSum(vector<int>& arr, int target) {
    unordered_map<int, int> m;
    vector<int> ans;



        if(m.find(second) != m.end()) {
            ans.push_back(i);
            ans.push_back(m[second]);
            break;
        }

        m[first] = i;
    }

    return ans;
}
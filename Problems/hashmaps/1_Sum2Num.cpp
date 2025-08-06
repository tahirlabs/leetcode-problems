#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> index;

        for (int i = 0; i < nums.size(); ++i){
            int goal = target - nums[i]; //Goal is the new goal number we are looking in the hash

            if (index.count(goal)){//
                return{index[goal], i};
            }

            index[nums[i]] = i;
        }

        return {};
    }
};
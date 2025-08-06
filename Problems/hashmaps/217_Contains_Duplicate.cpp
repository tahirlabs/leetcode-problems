class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> index;

        for(size_t i = 0; i < nums.size(); ++i){
            if(index.count(nums[i])){
                return true;
            }

            index[nums[i]] = i;
        }
    return false;
    }
};
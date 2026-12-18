class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i = 0; i < nums.size(); i++) {
            int req = target - nums[i];
            auto it = find(nums.begin(), nums.end(), req);
            int idx = it - nums.begin();
            if(it != nums.end() && idx != i) {
                return {min(i, idx), max(i, idx)};
            }
        }

        return {};
    }
};

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int tar) {
        vector<int> ans;

        int left = 0, right = nums.size()-1;

        while(left < right) {
            int sum = nums[left] + nums[right];

            if(sum == tar){
                ans.push_back(left + 1);
                ans.push_back(right + 1);
                left++;
            }else if(sum < tar) {
                left++;
            }else{
                right--;
            }
        }

        return ans;
    }
};

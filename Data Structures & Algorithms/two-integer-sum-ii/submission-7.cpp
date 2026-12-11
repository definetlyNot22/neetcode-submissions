class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int tar) {
        vector<int> ans;
        int n = nums.size();

        for (int i = 0; i < n - 1; i++) {
            int rem = tar - nums[i];

            int left = i + 1;
            int right = n - 1;

            while (left <= right) {
                int mid = left + (right - left) / 2;

                if (nums[mid] == rem) {
                    ans.push_back(i + 1);
                    ans.push_back(mid + 1);
                    return ans;
                }
                else if (nums[mid] < rem) {
                    left = mid + 1;
                }
                else {
                    right = mid - 1;
                }
            }
        }

        return ans;
    }
};
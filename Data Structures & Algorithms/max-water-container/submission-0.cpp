class Solution {
public:
    int maxArea(vector<int>& h) {
        int left = 0, right = h.size() - 1;

        int max_area = 0;

        while(left < right) {
            int area = min(h[left], h[right]) * (right - left);
            max_area = max(max_area, area);

            if(h[left] <= h[right]) {
                left++;
            }else{
                right--;
            }
        }

        return max_area;
    }
};

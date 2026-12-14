class Solution {
public:
    int trap(vector<int>& h) {
        int left = 0, right = h.size() - 1;
        int leftmax = 0, rightmax = 0;
        int total = 0;

        while(left < right) {
            if(h[left] <= h[right]) {
                if(h[left] >= leftmax) {
                    leftmax = h[left];
                }else{
                    total += leftmax - h[left];
                }
                left++;
            }else {
                if(h[right] >= rightmax) {
                    rightmax = h[right];
                }else{
                    total += rightmax - h[right];
                }
                right--;
            }
        }

        return total;
    }
};

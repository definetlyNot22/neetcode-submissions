class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        vector<int> left(h.size());
        vector<int> right(h.size());

        stack<int> st1;

        for(int i = 0; i < h.size(); i++) {
            while(!st1.empty() && h[i] <= h[st1.top()]) {
                st1.pop();
            }

            if(st1.empty()) {
                left[i] = -1;
            }else{
                left[i] = st1.top();
            }

            st1.push(i);
        }
        stack<int> st2;

        for(int i = h.size() - 1; i >= 0; i--) {
            while(!st2.empty() && h[i] <= h[st2.top()]) {
                st2.pop();
            }

            if(st2.empty()) {
                right[i] = h.size();
            }else{
                right[i] = st2.top();
            }

            st2.push(i);
        }

        int maxi = 0;

        for(int i = 0; i < h.size(); i++) {
            int width = right[i] - left[i] - 1;
            int area = width * h[i];
            maxi = max(maxi, area);
        }

        return maxi;
    }
};

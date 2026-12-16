class Solution {
public:
    int carFleet(int target, vector<int>& pos, vector<int>& speed) {
        stack<double> st;
        int n = speed.size();
        vector<pair<int, int>> time;

        for(int i = 0; i < n; i++) {
            time.push_back({pos[i], speed[i]});
        }

        sort(time.rbegin(), time.rend());

        for(int i = 0; i < n; i++) {
            double cal = (double)(target - time[i].first) / time[i].second;
            if(st.empty() || cal > st.top()) {
                st.push(cal);
            }
        }

        return st.size();
    }
};

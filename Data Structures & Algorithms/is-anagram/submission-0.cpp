class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size()) return false;

        unordered_map<int, int> freq1;
        unordered_map<int, int> freq2;

        for(char el: s) {
            freq1[el]++;
        }

        for(char el: t){
            freq2[el]++;
        }

        if(freq1 == freq2) return true;

        return false;
        

    }
};

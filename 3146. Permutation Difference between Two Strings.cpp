class Solution {
public:
    int findPermutationDifference(string s, string t) {
        unordered_map<char, int> mpp;
        int diff = 0;
        for(int i =0; i<s.length(); i++){
            mpp[s[i]] = i;
        }

        for(int i =0; i<t.length(); i++){
            diff += abs(mpp[t[i]] - i);
        }
        return diff;
    }
};
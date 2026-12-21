class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        int n = spaces.size();
        int m = s.size();
        int j =0;
        string ans;
        ans.reserve(m + n);
        for(int i= 0; i<m; i++){
            if(j<n && i == spaces[j]){
                ans.push_back(' ');
                j++;
            }
            ans.push_back(s[i]);
        }
        
        return ans;
    }
};
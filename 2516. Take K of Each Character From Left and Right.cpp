class Solution {
public:
    int takeCharacters(string s, int k) {
        int n = s.length();
        vector<int> total(3,0);
        for(int i = 0 ; i< n; i++){
            total[s[i] - 'a']++;
        }

        if(total[0] <k || total[1] < k || total[2] <k ){
            return -1;
        }
        vector<int> arr(3,0);
        int l = 0; 
        int maxim = 0;
        for(int r =0; r<n; r++){
            int curr = s[r] - 'a';
            arr[curr]++;

            while(arr[curr] > total[curr] - k){
                arr[s[l] - 'a']--;
                l++;
            }
            maxim = max(maxim, r-l+1);
        }

        return n - maxim;
    }
};
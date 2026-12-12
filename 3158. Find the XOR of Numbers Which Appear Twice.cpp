class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        vector<int> arr;
        sort(nums.begin(), nums.end());
        for(int i =0; i<nums.size()-1; i++){
            if(nums[i] == nums[i+1]){
                arr.push_back(nums[i]);
            }
        }
        int xor1 = 0;
        for(int i =0; i<arr.size(); i++){
            xor1 = xor1^ arr[i];
        }
        return xor1;
    }
};
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }
        int duplicate = 0;
        int missing = 0;
        for (int i = 1; i <= nums.size(); i++) {
            if (mp[i] == 2) {
                duplicate = i;
            }
            else if (mp[i] == 0) {
                missing = i;
            }
        }
        return {duplicate, missing};
    }
};
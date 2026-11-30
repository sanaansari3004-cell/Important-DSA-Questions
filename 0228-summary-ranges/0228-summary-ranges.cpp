class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> result;
        int n = nums.size();
        int i = 0;

        while (i < n) {
            int j = i;
            while (j + 1 < n && static_cast<long long>(nums[j + 1]) - nums[j] == 1) {
                j++;
            }

            if (i == j) {
                result.push_back(to_string(nums[i]));
            } else {
                result.push_back(to_string(nums[i]) + "->" + to_string(nums[j]));
            }

            i = j + 1;
        }

        return result;
    }
};
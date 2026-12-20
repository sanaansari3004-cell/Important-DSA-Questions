class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string, int> mp;
        for (int i = 0; i < list1.size(); i++) {
            mp[list1[i]] = i;
        }
        vector<string> ans;
        int minSum = INT_MAX;
        for (int i = 0; i < list2.size(); i++) {
            string s = list2[i];
            if (mp.find(s) != mp.end()) {
                int sum = i + mp[s];

                if (sum < minSum) {
                    minSum = sum;
                    ans.clear();
                    ans.push_back(s);
                }
                else if (sum == minSum) {
                    ans.push_back(s);
                }
            }
        }
        return ans;
    }
};
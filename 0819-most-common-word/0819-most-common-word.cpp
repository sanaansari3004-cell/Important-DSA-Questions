class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_map<string, int> mp;
        unordered_set<string> ban;
        for (int i = 0; i < banned.size(); i++) {
            ban.insert(banned[i]);
        }
        string word = "";
        for (int i = 0; i < paragraph.size(); i++) {
            char ch = tolower(paragraph[i]);
            if (isalpha(ch)) {
                word += ch;
            }
            else {
                if (word != "" && ban.find(word) == ban.end()) {
                    mp[word]++;
                }
                word = "";
            }
        }
        if (word != "" && ban.find(word) == ban.end()) {
            mp[word]++;
        }
        string ans = "";
        int maxCount = 0;
        for (auto it : mp) {
            if (it.second > maxCount) {
                maxCount = it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};
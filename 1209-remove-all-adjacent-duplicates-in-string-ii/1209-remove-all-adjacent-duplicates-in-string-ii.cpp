class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char,int>>st;
        for(int i=0;i<s.size();i++){
            char c= s[i];
            if(st.empty()){
                st.push({c,1});
                continue;
            }
            if(st.top().first!=c){
                st.push({c,1});
                continue;
            }
            if(st.top().second<(k-1)){
                pair<char,int>p=st.top();
                st.pop();
                st.push({p.first,p.second+1});
                continue;
            }
            else{
                st.pop();
            }
        }
            string ans="";
            while(!st.empty()){
            pair<char,int>p=st.top();
            st.pop();
            while(p.second--){
                ans.push_back(p.first);
            }
        }
            reverse(ans.begin(), ans.end());
        return ans;
    }
};
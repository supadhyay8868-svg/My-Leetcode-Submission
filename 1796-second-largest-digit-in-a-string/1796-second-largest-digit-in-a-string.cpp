class Solution {
public:
    int secondHighest(string s) {
        unordered_set<char> st(s.begin(),s.end());
        vector<int> ans;
        for(char ch:st) {
            if(ch>='0' && ch<='9') {
                ans.push_back(ch-'0');
            }
        }
        sort(ans.begin(),ans.end());
        if(ans.size()>=2) return ans[ans.size()-2];
        return -1;    
    }
};
class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int>last(26,-1);
        long long ans = 0;
        long long curr = 0;
        for(int i=0; i<n; i++){
            curr+=(i-last[s[i]-'a']);
            last[s[i]-'a'] = i;
            ans+=curr;
        }
        return ans;
    }
};
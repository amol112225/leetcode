class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int n = s.size();
        vector<int>arr(26);
        for(int i=0; i<n; i++){
            arr[s[i]-'a'] = i;
        }
        int ans = 0;
        for(int i=0; i<n; i++){
            ans += abs(i-arr[t[i]-'a']);
        }
        return ans;
    }
};
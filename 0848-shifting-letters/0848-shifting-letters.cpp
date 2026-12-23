class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size();
        vector<char>arr(26);
        for(int i=0; i<26; i++){
            arr[i] = i + 'a';
        }
        long long sum = 0;
        for(int i=0; i<n; i++) sum+=shifts[i];
        for(int i=0; i<n; i++){
            s[i] = arr[(s[i]-'a'+ sum)%26];
            sum-=shifts[i];
        }
        return s;
    }
};
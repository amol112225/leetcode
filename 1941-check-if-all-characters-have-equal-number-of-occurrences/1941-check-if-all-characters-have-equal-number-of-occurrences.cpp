class Solution {
public:
    bool areOccurrencesEqual(string s) {
        int n = s.size();
        map<char,int>freq;
        for(int i=0; i<n; i++){
            freq[s[i]]++;
        }
        int ref = freq[s[0]];
        for(auto it:freq){
            if(it.second!=ref) return false;
        }
        return true;
    }
};
class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        string shuffled = s;
        int n = s.size();
        for(int i=0; i<n; i++){
            shuffled[indices[i]]=s[i];
        }
        return shuffled;
    }
};
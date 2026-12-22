class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.size();
        int l = 0;
        int u = 0;
        for(int i=0; i<n; i++){
            if(word[i]==tolower(word[i])) l++;
            else u++;
        }
        if(u==0) return true;
        if(l==0) return true;
        if(u==1 && l==(n-1) && word[0]==toupper(word[0])) return true;
        return false;
    }
};
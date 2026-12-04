class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        // for(int i=0; i<n; i++){
        //     if(s[i]==s[n-i-1]) return i;
        // }
        int i=0,j=n-1;
        while(i<=j){
            if(s[i]==s[j]) return i;
            i++;
            j--;
        }
        return -1;
    }
};
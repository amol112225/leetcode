class Solution {
public:
    string reverse(string s){
        int n = s.size();
        int i=0;
        int j=n-1;
        while(i<j){
            swap(s[i],s[j]);
            i++;
            j--;
        }
        return s;
    }
    string firstPalindrome(vector<string>& words) {
        int n = words.size();
        for(int i=0; i<n; i++){
            if(words[i] == reverse(words[i])) return words[i];
        }
        return "";
    }
};
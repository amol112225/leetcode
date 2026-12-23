class Solution {
public:
    string make(string s) {
        int n = s.size();
        string ans = "";

        for(int i = 0; i < n; i++) {
            if(i + 1 < n && s[i] != s[i+1]) {
                if(toupper(s[i]) == s[i+1] || tolower(s[i]) == s[i+1]) {
                    i++;
                    continue;
                }
            }
            ans += s[i];
        }

        return ans;
    }

    string makeGood(string temp) {
        string ans;
        while(true) {
            ans = make(temp);
            if(ans == temp) break;
            temp = ans;
        }
        return ans;
    }
};
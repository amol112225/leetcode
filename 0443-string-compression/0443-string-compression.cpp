class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        string ans = "";
        int cnt = 1;

        for(int i = 0; i < n-1; i++) {
            if(chars[i] == chars[i+1]) cnt++;
            else {
                ans += chars[i];
                if(cnt > 1) ans += to_string(cnt);
                cnt = 1;
            }
        }

        ans += chars[n-1];
        if(cnt > 1) ans += to_string(cnt);

        for(int i=0; i<ans.size(); i++){
            chars[i] = ans[i];
        }
        return ans.size();
    }
};
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        vector<char>arr(26);
        for(int i=0; i<26; i++){
            arr[i] = 'a'+i;
        }
        for(int i=1; i<n; i+=2){
            s[i] = arr[(s[i-1]-'a') + s[i]-'0'];
        }
        return s;
    }
};
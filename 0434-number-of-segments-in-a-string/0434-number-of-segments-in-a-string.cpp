class Solution {
public:
    int countSegments(string s) {
        int n = s.size();
        int i=0;
        int cnt = 0;
        while(i<n){
            if(isalpha(s[i])){
                while(i<n && s[i]!=' ') i++;
                cnt++;
            }
            else if (s[i]==' '){
                i++;
            }
            else{
                while(i<n && s[i]!=' ') i++;
                cnt++;
            }

        }
        return cnt;
    }
};
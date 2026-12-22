class Solution {
public:
    string capitalizeTitle(string s) {
        
        int n = s.size();
        for(int i=0; i<n; i++){
            int cnt = 0;
            int start = i;
            s[i] = toupper(s[i]);
            i++;
            while(i<n && s[i]!=' '){
                s[i] = tolower(s[i]);
                i++;
                cnt++;
            }
            if(cnt<=1){
                for(int j=start; j<start+cnt+1; j++){
                    s[j] = tolower(s[j]);
                }
            }
            
        }
        return s;
    }
};
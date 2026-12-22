class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        int n = password.size();
        int l = 0;
        int u = 0;
        int d = 0;
        bool flag = false;
        if(n<8) return false;
        for(int i=0; i<n; i++){
            if(i!=n-1 && password[i]==password[i+1]) return false;
            if(isalpha(password[i])){
                if(islower(password[i])) l++;
                if(isupper(password[i])) u++;
            }
            if(isdigit(password[i])) d++;
        }
        if(l>0 && u>0 && d>0 && n>(l+u+d)) return true;
        return false;
    }
};
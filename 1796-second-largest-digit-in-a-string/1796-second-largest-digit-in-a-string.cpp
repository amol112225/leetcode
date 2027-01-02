class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        set<int>st;
        for(int i=0; i<n; i++){
            if(isdigit(s[i])) st.insert(s[i]-'0');
        }
        int siz = st.size();
        if(siz<2) return -1;
        auto it = st.end();
        it--;
        it--;
        return *it;
    }
};
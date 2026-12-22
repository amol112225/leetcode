class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        int n = s1.size();
        int a = 0;
        int b = 0;
        for(int i=0; i<n; i++){
            if(a==0 && s1[i]!=s2[i]) a = i;
            if(s1[i]!=s2[i] && i!=a) b = i;
        }
        swap(s1[a],s1[b]);
        if(s1==s2) return true;
        else swap(s1[a],s1[b]);
        swap(s2[a],s2[b]);
        if(s1==s2) return true;
        return false;
    }
};
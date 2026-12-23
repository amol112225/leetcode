class Solution {
public:
    string remove(string s, string part){
        int n = s.size();
        for(int i=0; i<n; i++){
            if(s.find(part) != string::npos) {
                s.erase(s.find(part),part.size());
            }
        }
        return s;
    }
    string removeOccurrences(string s, string part) {
        int n = s.size();
        while(true){
            string temp = remove(s,part);
            if(s==temp) break;
            s = temp;
        }
        return s;
    }
};
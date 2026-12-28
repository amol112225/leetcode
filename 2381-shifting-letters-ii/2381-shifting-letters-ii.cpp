class Solution {
public:

    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = shifts.size();
        vector<int>diff(s.size()+1,0);

        for(int i=0; i<n; i++){
            int start = shifts[i][0];
            int end = shifts[i][1];
            int dir = shifts[i][2];

            if(dir==1){
                diff[start]++;
                diff[end+1]--;
            }
            if(dir==0){
                diff[start]--;
                diff[end+1]++;
            }
        }

        int sum = 0;
        for(int i=0; i<diff.size(); i++){
            sum += diff[i];
            s[i] = 'a' + (s[i]-'a' + sum % 26 + 26) % 26;
        }

        return s;

    }
};
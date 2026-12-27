class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
        int n = digits.size();
        vector<string>arr(10);
        arr[2] = "abc";
        arr[3] = "def";
        arr[4] = "ghi";
        arr[5] = "jkl";
        arr[6] = "mno";
        arr[7] = "pqrs";
        arr[8] = "tuv";
        arr[9] = "wxyz";
        vector<string>ans;
        vector<int>num(4,-1);
        for(int i=0; i<n; i++){
            num[i] = digits[i] - '0';
        }
        int n1 = num[0];
        int n2 = num[1];
        int n3 = num[2];
        int n4 = num[3];
        int cnt = n;

        for(char a : arr[n1]) {
            if(cnt == 1) {
                ans.push_back(string(1, a));
                continue;
            }

            for(char b : arr[n2]) {
                if(cnt == 2) {
                    ans.push_back(string() + a + b);
                    continue;
                }

                for(char c : arr[n3]) {
                    if(cnt == 3) {
                        ans.push_back(string() + a + b + c);
                        continue;
                    }

                    for(char d : arr[n4]) {
                        ans.push_back(string() + a + b + c + d);
                    }
                }
            }
        }
        return ans;
    }
};
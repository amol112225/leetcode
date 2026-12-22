class Solution {
public:
    bool isvowel(char c){
        if(c=='a'|| c=='A'|| c=='e' || c=='E' || c=='i' || c=='I' || c=='o'|| c=='O'|| c=='u' || c=='U') return true;
        return false;
    }
    string toGoatLatin(string sentence) {
        int n = sentence.size();
        string ans = "";
        int cnt = 0;
        for(int i=0; i<n; i++){
            string word = "";
            while(i<n && sentence[i]!=' '){
                word+=sentence[i];
                i++;
            }
            cnt++;
            int s = word.size();
            if(isvowel(word[0])){
                ans+=word;
                ans+="ma";
                for(int j=0; j<cnt; j++) ans+='a';
                ans+=' ';
            }
            else{
                for(int k=1; k<s; k++){
                    ans+=word[k];
                }
                ans+=word[0];
                ans+="ma";
                for(int j=0; j<cnt; j++) ans+='a';
                ans+=' ';
                
            }

        }
        ans.erase(ans.begin()+ans.size()-1);
        return ans;
    }
};
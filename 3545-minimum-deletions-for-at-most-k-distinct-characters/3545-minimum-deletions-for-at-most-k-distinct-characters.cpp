class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        map<char,int>hashmap;
        for(int i=0; i<n; i++){
            hashmap[s[i]]++;
        }
        vector<int>arr;
        for(auto it:hashmap){
            arr.push_back(it.second);
        }

        sort(arr.begin(),arr.end());
        int l = arr.size();
        if(l<=k) return 0;
        int del = 0;
        for(int i=0; i<l-k; i++){
            del+=arr[i];
        }
        return del;
        
    }
};
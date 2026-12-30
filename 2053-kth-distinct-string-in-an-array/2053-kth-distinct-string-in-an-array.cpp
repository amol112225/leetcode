class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        map<string,int>freq;
        for(int i=0; i<n; i++){
            freq[arr[i]]++;
        }
        for(int i=0; i<n; i++){
            if(k==1 && freq[arr[i]]==1) return arr[i];
            if(k!=0 && freq[arr[i]]==1){
                k--;
            }
        }
        return "";
    }
};
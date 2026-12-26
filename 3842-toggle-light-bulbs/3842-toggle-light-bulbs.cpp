class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int>status(101,0);
        for(int i=0; i<n; i++){
            if(status[bulbs[i]]==0) status[bulbs[i]] = 1;
            else status[bulbs[i]] = 0;
        }
        vector<int>ans;
        for(int i=0; i<=100; i++){
            if(status[i]==1) ans.push_back(i);
        }
        return ans;
    }
};
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long sum1 = 0;
        long sum2 = 0;
        int n = nums.size();
        int avg = INT_MAX;
        int ans = -1;
        long total = 0;
        for(int i=0; i<n; i++)total+=nums[i];

        for(int i=0; i<n; i++){
            sum1+=nums[i];
            sum2=total-sum1;
            int lavg = sum1/(i+1);
            int ravg = 0;
            if(i==n-1) ravg = 0;
            else ravg = sum2/(n-i-1);
            if(abs(ravg-lavg)<avg){
                avg = abs(ravg-lavg);
                ans = i;
            }
            
        }
        return ans;
    }
};
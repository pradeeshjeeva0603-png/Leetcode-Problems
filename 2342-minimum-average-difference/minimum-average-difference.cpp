class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long leftsum=0, rightsum = 0;
        for(int i = 0; i < nums.size(); i++){
            rightsum += nums[i];
        }
        int index=0;
        long long mindiff = LLONG_MAX; 
        for(int i=0;i<n;i++){
            leftsum+=nums[i];
            rightsum-=nums[i];
            long long leftavg=leftsum/(i+1);
            long long rightavg=(i==n-1)? 0 : rightsum/(n-i-1);
            long long difference = llabs(leftavg - rightavg);
            if(difference < mindiff) {
                mindiff=difference;
                index=i;
            }
        }
        return index;
    }
};
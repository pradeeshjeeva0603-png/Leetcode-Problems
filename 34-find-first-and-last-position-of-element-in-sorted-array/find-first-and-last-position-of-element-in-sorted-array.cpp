class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto find_bound=[&](bool is_first)->int{
            int low=0, high= nums.size()-1, bound=-1;
            while(low<=high){
                int mid=low+(high-low)/2;
                if(nums[mid] == target){
                    bound=mid;
                    if(is_first) high=mid-1;
                    else low=mid+1;
                }
                else if(nums[mid]<target) low=mid+1;
                else high=mid-1;
            }
            return bound;
        };
        int first=find_bound(true);
        if(first==-1) return {-1,-1};
        int last=find_bound(false);
        return {first,last};
    }
};
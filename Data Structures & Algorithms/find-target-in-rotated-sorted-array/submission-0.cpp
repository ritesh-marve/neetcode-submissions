class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0;
        int r=n-1;
        int res=0;
        while(l<=r)
        {
            int mid=l+(r-l)/2;
            if(target == nums[mid]) return mid;
            if(nums[l]<=nums[mid])
            {
                if(nums[l]<=target and nums[mid]>=target) 
                {
                    r=mid-1;
                }
                else l=mid+1;
            }
            else
            {
                if(nums[mid]<=target and nums[r]>=target)
                {
                    l=mid+1;
                }
                else r=mid-1;
            }
        }
        return -1;
    }
};

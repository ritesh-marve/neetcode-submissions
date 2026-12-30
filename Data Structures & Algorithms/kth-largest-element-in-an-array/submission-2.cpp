class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>> mink;
        for(int i=0;i<nums.size();i++)
        {
            mink.push(nums[i]);
            if(mink.size()>k)
            { mink.pop();
            }

        }
        return mink.top();
    }
};

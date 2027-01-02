class Solution {
public:
    void recursion(int idx,vector<int> &nums,vector<int> &subsets,vector<vector<int>>& ans)
    {
        if(idx>=nums.size())
        {
            ans.push_back(subsets);
            return;
        }

        subsets.push_back(nums[idx]);
        recursion(idx+1,nums,subsets,ans);

        subsets.pop_back();
        recursion(idx+1,nums,subsets,ans);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> subsets;
        recursion(0,nums,subsets,ans);
        return ans;
    }
};

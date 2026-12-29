class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> ans;
        priority_queue<pair<long long,vector<int>>> mindist;
        for(int i=0;i<points.size();i++)
        {
            long long x=points[i][0];
            long long y=points[i][1];
            long long dist=(x *x) + (y *y);
            mindist.push({dist,points[i]});
            if (mindist.size()>k)
            {
                mindist.pop();
            }
        }

        while(!mindist.empty())
        {
            ans.push_back(mindist.top().second);
            mindist.pop();
        }

        return ans;






        



    }
};

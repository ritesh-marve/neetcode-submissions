class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> ans;
        priority_queue<pair<float,vector<int>>> mindist;
        for(int i=0;i<points.size();i++)
        {
            int x=points[i][0];
            int y=points[i][1];
            float dist=sqrt((x *x) + (y *y));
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

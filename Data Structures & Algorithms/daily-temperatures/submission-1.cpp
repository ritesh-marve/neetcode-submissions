class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> warmerday(temperatures.size(),0);
        stack<int> temp;
        for(int i=0;i<temperatures.size();i++)
        {
            while(!temp.empty() && temperatures[i]>temperatures[temp.top()])
            {
                warmerday[temp.top()]=i-temp.top();
                temp.pop();
            }
            temp.push(i);
        }
        return warmerday;
    }
};

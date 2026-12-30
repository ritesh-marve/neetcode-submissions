class Solution {
   public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26, 0);
        for (char c : tasks) {
            count[c - 'A']++;
        }

        priority_queue<int> maxheap;
        for (int c : count) {
            if (c > 0) maxheap.push(c);
        }
        int time = 0;
        queue < pair<int, int>> queue;
        while (!queue.empty() or !maxheap.empty()) {

            time++;
            if(maxheap.empty())
            {
                time=queue.front().second;
            }
            else{
                int c=maxheap.top()-1;
                maxheap.pop();
                if(c>0)
                {
                    queue.push({c,time+n});
                }
            }

            if(!queue.empty() and queue.front().second==time)
            {
                maxheap.push(queue.front().first);
                queue.pop();
            }
        }

        return time;
    }
};

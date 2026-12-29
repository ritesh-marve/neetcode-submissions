class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> minheap;
        for(int s:stones)
        {
            minheap.push(s);
        }

        while(minheap.size()>1)
        {
            int heaviest=minheap.top();
            minheap.pop();
            int secondheaviest=minheap.top();
            minheap.pop();
            if(secondheaviest==heaviest)
            {
                continue;
            }
            else{
                minheap.push(heaviest-secondheaviest);
            }
        }
        return minheap.empty()?0:minheap.top();

        
    }

};

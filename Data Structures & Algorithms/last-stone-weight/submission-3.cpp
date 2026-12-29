class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxheap;
        for(int s:stones)
        {
            maxheap.push(s);
        }

        while(maxheap.size()>1)
        {
            int heaviest=maxheap.top();
            maxheap.pop();
            int secondheaviest=maxheap.top();
            maxheap.pop();
            if(secondheaviest==heaviest)
            {
                continue;
            }
            else{
                maxheap.push(heaviest-secondheaviest);
            }
        }
        return maxheap.empty()?0:maxheap.top();

        
    }

};

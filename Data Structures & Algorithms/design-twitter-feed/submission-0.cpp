class Twitter {
    int time=0;
    unordered_map<int,vector<pair<int,int>>> tposts;
    unordered_map<int,unordered_set<int>> followuser;
public:
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tposts[userId].push_back({time++,tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;

        auto follows=followuser[userId];
        follows.insert(userId);
        for(auto const& u:follows)
        {
            auto posts=tposts[u];
            int start=max(0,(int)posts.size()-10);
            for(int i=start;i<posts.size();i++)
            {
                minheap.push(posts[i]);
                if(minheap.size()>10)
                {
                    minheap.pop();
                }
            }
        }

        vector<int> ans(minheap.size(),0);
        for(int i=minheap.size()-1;i>=0;i--)
        {
            ans[i]=minheap.top().second;
            minheap.pop();
        }
        return ans;
        
    }
    
    void follow(int followerId, int followeeId) {
        followuser[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if(followuser[followerId].contains(followeeId))
        {
            followuser[followerId].erase(followeeId);
        }
    }
};

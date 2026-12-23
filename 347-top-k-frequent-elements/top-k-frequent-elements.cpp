class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i:nums)
         mp[i]++;
        priority_queue<pair<int,int>> pq;//store element in order from highest to lowest
        for(auto &x: mp){
            pq.push({x.second,x.first});
        }
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(pq.top().second);
            pq.pop();
        }
return ans;

    }
};
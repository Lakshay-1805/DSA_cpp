class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for(auto s:strs){
            string temp=s;
         sort(temp.begin(),temp.end());//elements inside temp are sorted
         mp[temp].push_back(s);  
        }
        vector<vector<string>> ans;//creating a vector named ans which contain elements inside it in another vector. vector inside vector
        for(auto &x:mp){
            ans.push_back(x.second);//adding element(x.second) inside ans which is a vector.
        }
        return ans;
    }
};
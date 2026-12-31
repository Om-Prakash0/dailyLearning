class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        int n=0;
        for(auto a: edges){
            n++;
            for(auto b: a){
                mp[b]++;
            }
        }
        for(auto a: mp){
            if(a.second==n) return a.first;
        }
        return -1;

    }
};
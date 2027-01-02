class Solution {
public:
    int secondHighest(string s) {
        unordered_map<int,int>mp;
        for(auto a: s){
            int k;
            if(a>='0' && a<='9'){
                k=a-'0';
                mp[k]++;
            }
        }
        int count=0;
        int ans=-1;
        for(int i=9;i>=0;i--){
            if(count<2){
                if(mp[i]>=1){
                    count++;
                }
                if(count==2){
                    ans=i;
                }
            }
        }
        return ans;
    }
};
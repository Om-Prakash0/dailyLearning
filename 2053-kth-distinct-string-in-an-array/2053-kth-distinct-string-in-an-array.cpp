class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto a: arr){
            mp[a]++;
        }
        int count=0;
        string s="";
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1){
                count++;
            }
            if(count==k){
                s+=arr[i];
                break;
            }
        }
        if(count<k){
            return "";
        }
        return s;
    }
};
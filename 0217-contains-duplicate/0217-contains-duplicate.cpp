class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int>st;
        for(auto a: nums){
            if(st.find(a)!=st.end()){
               return true;
            }
            else st.insert(a);
        }
        return false;
    }
};
class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>updated;
        for(auto a: nums){
            updated.push_back(a);
        }
        while(k>0){
            for(int i=0;i<n;i++){
                if(i!=0 && nums[i] > nums[i - 1]){
                    updated[i]+=1;
                }
                if(i<=n-2 && nums[i] <= nums[i + 1]){
                    updated[i]-=1;
                }
            }
            nums=updated;
            k--;
        }
        return updated;
    }
};
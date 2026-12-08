
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        int ans=INT_MAX;
        int l=0;
        for(auto a: nums){
            sum+=a;
        }
        long long prefix=0;
        long long suffix=sum;
        for(int i=0;i<n;i++){
            prefix+=nums[i];
            suffix-=nums[i];
            long long left=prefix/(i+1);
            long long right=0;
            if(i!=n-1){
                right=suffix/(n-i-1);
            }
            long long val=abs(left-right);
            if(ans>val){
                ans=min(ans,(int)val);
                l=i;
            }
        }
        return l;
    }
};

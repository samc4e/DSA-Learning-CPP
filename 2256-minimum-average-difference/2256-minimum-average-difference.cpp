class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
         long long  mini=INT_MAX;
        long long   minIdx=0;
        long long  lsum=0;
        long long diff=0;
        long long rsum=accumulate(nums.begin(),nums.end(),0LL);
        long long   n=nums.size();
        for(long long   i=0;i<n;i++){
            lsum+=nums[i];
            rsum-=nums[i];
            long long lavg= lsum/(i+1);
            long long ravg= (i<n-1)? rsum/(n-(i+1)): 0;
            diff=abs(ravg-lavg);
            if(mini>diff){minIdx=i;mini=diff;}
        }
        return (int)minIdx;
    }
};
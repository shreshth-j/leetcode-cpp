
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n=nums.size();
        int min_diff=INT_MAX;
        int d;
        int res_sum; 

        for(int i=0;i<n;i++){
            int j=i+1;
            int k=n-1;
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            while (j<k) {
                int sum= nums[i] + nums[j] + nums[k];
                d=abs(target-sum);
                if(d<min_diff){
                min_diff=d;
                res_sum=sum;
                }
            
                if(sum==target){
                return sum;
                }
                if(sum<target){
                j++;
                }
                if(sum>target){
                k--;
                }
            }
        }
        return res_sum;
    }
};
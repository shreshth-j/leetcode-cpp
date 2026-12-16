class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k=2;
        int n=nums.size();
        if (n<=2){
            return n;
        }
        for (int i=2 ; i<nums.size();i++){

            if ( nums[i]!=nums[k-2] ){
                nums[k]=nums[i];
                k++;
            }
            
            else if (nums[i]==nums[i-2]) {
                
                continue;
            }
            
            
        }
        return k;
    }
};
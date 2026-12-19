class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int totalSum=0;
        int leftSum=0;
        int rightSum=0;
        for(int i=0;i<nums.size();i++){
            totalSum+=nums[i];
        
        }
        for(int i=0;i<nums.size();i++){
            rightSum=totalSum-leftSum-nums[i];
            if(rightSum!=leftSum){
                leftSum+=nums[i];
            }
            else if(rightSum==leftSum)
                return i;
        }

        
        return -1;
    }
};
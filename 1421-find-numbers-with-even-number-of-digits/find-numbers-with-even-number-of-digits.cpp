class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count=0;
        int digitCount=0;
        for(int i=0;i<nums.size();i++){
            while(nums[i]>0){
                count++;
                nums[i]=nums[i]/10;

            }
          
            if(count%2==0){
                digitCount++;
            }
              if(nums[i]==0){
                count=0;
            }
        }
        return digitCount;
    }
};
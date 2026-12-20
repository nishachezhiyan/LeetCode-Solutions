class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int left=0;
        int right=nums.size()-1;
        int k=right;
        vector<int> result(nums.size());
        while(left<=right){
            int n=nums[left]*nums[left];
            int m=nums[right]*nums[right];
            if(n<m){
                result[k]=m;
                right--;
            }
            else{
                result[k]=n;
                left++;
            }
            k--;
        }
        return result;
    }
};
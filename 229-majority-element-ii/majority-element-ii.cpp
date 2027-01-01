class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
   

        int count1 = 0, count2 = 0;
        int element1 = 0, element2 = 0;

        // Step 1: Find potential candidates
        for (int i = 0; i < nums.size(); i++) {

            if (count1 == 0 && nums[i] != element2) {
                count1 = 1;
                element1 = nums[i];
            }
            else if (count2 == 0 && nums[i] != element1) {
                count2 = 1;
                element2 = nums[i];
            }
            else if (nums[i] == element1) {
                count1++;
            }
            else if (nums[i] == element2) {
                count2++;
            }
            else {
                count1--;
                count2--;
            }
        }

        // Step 2: Verify candidates
        count1 = 0;
        count2 = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == element1)
                count1++;

            else if (nums[i] == element2)
                count2++;
        }

        // Step 3: Store majority elements
        vector<int> ans;
        int n = nums.size();

        if (count1 > n / 3)
            ans.push_back(element1);

        if (count2 > n / 3)
            ans.push_back(element2);

        return ans;
    }
};
    

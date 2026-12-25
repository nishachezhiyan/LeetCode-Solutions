class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>s;
        for(int i=0;i<nums1.size();i++){
            s.insert(nums1[i]);
        }
        unordered_set<int>result;
        for(int i=0;i<nums2.size();i++){
            if(s.find(nums2[i])!=s.end()){
                result.insert(nums2[i]);
            }
        }
        vector<int>ans(result.begin(),result.end());
        return ans;
    }
};
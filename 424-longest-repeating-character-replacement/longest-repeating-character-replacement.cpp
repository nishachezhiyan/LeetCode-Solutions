class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxLength=0;
        int left=0;
        int right=0;
        int freq[26]={0};
        int maxFreq=0;
        for(int i=0;i<s.length();i++){
            freq[s[right]-'A']++;
            maxFreq=max(maxFreq,freq[s[right]-'A']);
            int windowLength=right-left+1;
            while(windowLength-maxFreq>k){
                freq[s[left]-'A']--;
                left++;
                windowLength=right-left+1;
                
                
            }
            maxLength=max(maxLength,windowLength);
            right++;
        }
        return maxLength;
    }
};
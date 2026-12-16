class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        
        int n=nums.size();
        int prevSubarrayLen=0;
        int i=0;

        int result=1;

        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1])
            j++;

            int len=j-i+1;

            result=max(result,min(len+1,n));

            if(i>=2){
                bool chngLeft=(nums[i-2]<=nums[i]);
                bool chngCurr=(i+1<n) && (nums[i-1]<=nums[i+1]);

                if(chngLeft || chngCurr){
                    result=max(result,prevSubarrayLen+len);
                }
            }
            prevSubarrayLen=len;
            i=j+1;

        }
        return result;
    }
};
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        int an;
        for(int i=0;i<n;i++){
            an=nums[i]*nums[i];
            ans.push_back(an);
        }
        sort(begin(ans),end(ans));
        return ans;
        
    }
};
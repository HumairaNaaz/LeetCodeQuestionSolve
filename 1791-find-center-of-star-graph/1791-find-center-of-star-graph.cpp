class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> first=edges[0]; //[1,2]
        vector<int> sec=edges[1];   //[2,3]

        if(first[0]==sec[0] || first[0]==sec[1])
        {
            return first[0];
        }
        return first[1];
        
    }
};
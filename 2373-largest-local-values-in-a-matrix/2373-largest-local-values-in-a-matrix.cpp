class Solution {
public:
    int findlocalmax(vector<vector<int>>& grid,int r,int c){
        int maxVal=INT_MIN;

        for(int x=r;x<=r+2;x++){
            for(int y=c;y<=c+2;y++){
                maxVal=max(maxVal,grid[x][y]);
            }
        }
        return maxVal;
        
    }
    vector<vector<int>> largestLocal(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> maxLocal(n-2, vector<int>(n-2));

        for(int r=0;r<n-2;r++){
            for(int c=0;c<n-2;c++){
                maxLocal[r][c]=findlocalmax(grid,r,c);
            }
        }
        return maxLocal;
    }
};
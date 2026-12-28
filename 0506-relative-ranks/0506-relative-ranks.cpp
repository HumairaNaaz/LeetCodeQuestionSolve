class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n=score.size();
        vector<string> result(n);
        int M=*max_element(begin(score),end(score));

        vector<int> mp(M+1,-1);

        for(int i=0;i<n;i++){
            mp[score[i]]=i;
        }
        int rank=1;
        for(int j=M;j>=0;j--){
            if(mp[j]!=-1){
                int ath=mp[j];

                if(rank==1){
                    result[ath]="Gold Medal";
                }
                else if(rank==2){
                    result[ath]="Silver Medal";
                }
                else if(rank==3){
                    result[ath]="Bronze Medal";
                }
                else{
                    result[ath]=to_string(rank);
                }
                rank++;
            }

        }
        return result;
        
    }
};
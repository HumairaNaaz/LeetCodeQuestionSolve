class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        set<int> st;
        for(int i=0;i<n;i++){
            
            if(st.find(bulbs[i])!=st.end()){
               st.erase(bulbs[i]); //on->off
            }
            else{
                st.insert(bulbs[i]);
            }
            
        }
        return vector<int>(st.begin(),st.end());
        
    }
};
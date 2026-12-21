class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        /* int farmland=0;
        for(int i=0; i<land.size(); i++){
            for(int j=0; j<land[0].size(); j++){
                int j1 = j;
                if(land[i][j]==0)
                    continue;
                if(land[i][j]==1){
                    while(j<n && land[i][j]==1){
                        j++;
                    }
                }
                j=j1;
                if(land[i][j]==1){
                    while(j<n && land[i][j]==1){
                        i++;
                    }
                }
            }
            */
        vector<vector<int>> ans;
        for(int i=0; i<land.size(); i++){
            for(int j=0; j<land[0].size(); j++){
                if(land[i][j]==0)
                    continue;
                if((i==0 || land[i-1][j]==0) && (j==0 || land[i][j-1]==0)){
                    int startRow = i;
                    int startCol = j;

                    // Find rightmost boundary
                    int endCol = j;

                    while(endCol + 1 < land[0].size() && land[i][endCol+1] == 1) {
                        endCol++;
                    }

                    // Find bottommost boundary
                    int endRow = i;

                    while(endRow + 1 < land.size() && land[endRow+1][j] == 1) {
                        endRow++;
                }
                ans.push_back({startRow, startCol, endRow, endCol});
            }
        }
        }
        return ans;
    }
};

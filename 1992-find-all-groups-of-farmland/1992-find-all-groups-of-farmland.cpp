class Solution {
public:
    int r,c;

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        r=land.size(),c=land[0].size();
        vector<vector<int>> ans;

        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(land[i][j]==1){
                    int tx=i,ty=j;
                    int bx=i,by=j;

                    while(by+1<c and land[i][by+1]==1) by++;
                    while(bx+1<r and land[bx+1][j]==1) bx++;

                    for(int k=tx;k<=bx;k++){
                        for(int l=ty;l<=by;l++){
                            land[k][l]=0;
                        }
                    }

                    ans.push_back({tx,ty,bx,by});
                }
            }
        }
        return ans;
    }
};
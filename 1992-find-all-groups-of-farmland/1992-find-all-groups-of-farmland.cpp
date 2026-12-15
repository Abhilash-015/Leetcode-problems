class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               if(land[i][j]==1){ 
                int lt=j,rt=j,tp=i,dn=i;
                while(lt>=0&&land[i][lt]==1){
                    lt--;
                }
                lt++;
                while(rt<m&&land[i][rt]==1){
                    rt++;
                }
                rt--;
                while(tp>=0&&land[tp][j]==1){
                    tp--;
                }
                tp++;
                while(dn<n&&land[dn][j]==1){
                    dn++;
                }
                dn--;
                ans.push_back({tp,lt,dn,rt});
                for(int i=tp;i<=dn;i++){
                    for(int j=lt;j<=rt;j++){
                        land[i][j]=0;
                    }
                }
               }
            }
        }
        return ans;
    }
};
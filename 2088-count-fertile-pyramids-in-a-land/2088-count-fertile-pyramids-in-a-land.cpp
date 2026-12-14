class Solution {
public:
    int countst(vector<vector<int>>& grid,vector<vector<int>>& sum,int r,int c,int i){
        int n=grid.size();
        int m=grid[0].size();
        int lo=c-(i-r),hi=c+(i-r);
        if(i>=n||lo<0||hi>=m){return 0;}
        if(lo>0){
            if((sum[i][hi]-sum[i][lo-1])==(hi-lo+1)){
                return 1+countst(grid,sum,r,c,i+1);
            }
        }
        else if(lo==0){
            if((sum[i][hi]-0)==(hi-lo+1)){
                return 1+countst(grid,sum,r,c,i+1);
            }
        }
        return 0;
    }
    int countinv(vector<vector<int>>& grid,vector<vector<int>>& sum,int r,int c,int i){
        int n=grid.size();
        int m=grid[0].size();
        int lo=c-(r-i),hi=c+(r-i);
        if(i<0||lo<0||hi>=m){return 0;}
        if(lo>0){
            if((sum[i][hi]-sum[i][lo-1])==(hi-lo+1)){
                return 1+countinv(grid,sum,r,c,i-1);
            }
        }
        else if(lo==0){
            if((sum[i][hi]-0)==(hi-lo+1)){
                return 1+countinv(grid,sum,r,c,i-1);
            }
        }
        return 0;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int cnt=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> sum(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            int s=0;
            for(int j=0;j<m;j++){
                s+=grid[i][j];
                sum[i][j]=s;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               if(grid[i][j]==1){
                cnt+=countst(grid,sum,i,j,i+1);
                cnt+=countinv(grid,sum,i,j,i-1);
               }
            }
        }
        return cnt;
    }
};
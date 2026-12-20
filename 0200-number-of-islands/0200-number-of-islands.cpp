class Solution {
public:
    int fn(vector<vector<char>>& g,int i,int j){
        int n=g.size();
        int m=g[0].size();
        if(i<0||i>=n||j<0||j>=m){return 0;}
        if(g[i][j]=='0'){return 0;}
        g[i][j]='0';
        fn(g,i,j-1);
        fn(g,i,j+1);
        fn(g,i-1,j);
        fn(g,i+1,j);
        return 1;
    }
    int numIslands(vector<vector<char>>& g) {
        int n=g.size();
        int m=g[0].size();
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(g[i][j]=='1'){
                    ans+=fn(g,i,j);
                }
            }
        }
        return ans;
    }
};
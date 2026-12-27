class Solution {
public:
    int maxProduct(vector<int>& v) {
        vector<vector<int>> prev;
        int n=v.size();
        prev.push_back({v[0],v[0]});
        int ans=v[0];
        for(int i=1;i<n;i++){
            vector<int> curr;
            int mini=prev[0][0];
            int maxi=prev[0][1];
            prev[0][0]=min(min(mini*v[i],maxi*v[i]),v[i]);
            prev[0][1]=max(max(mini*v[i],maxi*v[i]),v[i]);
            ans=max(max(prev[0][0],prev[0][1]),ans);
        }
        return ans;
    }
};
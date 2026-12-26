class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v(100);
        for(int i=0;i<bulbs.size();i++){
            v[bulbs[i]-1]=(v[bulbs[i]-1]==0);
        }
        vector<int> ans;
        for(int i=0;i<100;i++){
            if(v[i]==1){ans.push_back(i+1);}
        }
        return ans;
    }
};
class Solution {
public:
    bool fn(int k,vector<int> & piles,int h){
        int ans=piles.size();
        int n=piles.size();
        for(int i=n-1;i>=0;i--){
            h -= (piles[i] + k - 1) / k;
            if(h<0){return false;}
        }
        return (h<0?false:true);
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(),piles.end());
        int n=piles.size();
        vector<int> ans;
        int lo=1,hi=piles[n-1];
        int mid=lo+(hi-lo)/2;
        int fans=0;
        while(lo<=hi){
            if(fn(mid,piles,h)){
                hi=mid-1;
                fans=mid;
            }
            else{
                lo=mid+1;
            }
            mid=lo+(hi-lo)/2;
        }
        return fans;
    }
};
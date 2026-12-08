class Solution {
public:
    int minimumAverageDifference(vector<int>& a) {
        int n=a.size();
        vector<long long> sum;
        long long s=0;
        for(int i=0;i<n;i++){
            s+=a[i];
            sum.push_back(s);
        }
        long long dff=LLONG_MAX;
        int index=0;
        if(n==1){return 0;}
        for(int i=0;i<n;i++){
            long long absdiff=0;
           if(i<n-1){  absdiff=abs(((sum[n-1]-sum[i])/(n-i-1))-(sum[i])/(i+1));}
           else{
            absdiff=sum[n-1]/n;
           }
            if(dff>absdiff){
                dff=absdiff;
                index=i;
            }
        }
        return index;
    }
};
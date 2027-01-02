class Solution {
public:
    int secondHighest(string s) {
        int fmax=INT_MIN,smax=INT_MIN;
        //1) s[i]>fmax?
        //2) s[i]>smax?
        bool found=false;
        for(int i=0;i<s.length();i++){
            if(s[i]>='0'&&s[i]<='9'){
                int num=s[i]-'0';
                if(num>fmax){
                    smax=fmax;
                    fmax=num;
                }
                else if(num<fmax&&num>smax){
                    smax=num;
                }
            }
        }
        if(smax==INT_MIN){return -1;}
        else{
            return smax;
        }
    }
};
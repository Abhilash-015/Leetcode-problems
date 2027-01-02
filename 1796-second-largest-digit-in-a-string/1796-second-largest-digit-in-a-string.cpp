class Solution {
public:
    int secondHighest(string s) {
        int fmax=-1,smax=-1;
        //1) s[i]>fmax?
        //2) s[i]>smax?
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
        return smax;
    }
};
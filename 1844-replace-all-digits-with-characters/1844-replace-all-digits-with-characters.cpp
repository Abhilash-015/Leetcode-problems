class Solution {
public:
    char shift(char c,char x){
        return  (char)((97+(int)(c-'a'))+(int)(x-'0'));
    }
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=1;i<n;i=i+2){
            if(i%2!=0){
                s[i]=shift(s[i-1],s[i]);
            }
        }
        return s;
    }
};
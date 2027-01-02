class Solution {
public:
    int secondHighest(string s) {
        set<int> ss;
        for(int i=0;i<s.length();i++){
          if(s[i]>='0'&&s[i]<='9')  ss.insert(s[i]-'0');
        }
        if(ss.size()<2){return -1;}
        auto it=ss.rbegin();
        ++it;
        return *it;
    }
};